import dotz;

constexpr auto point = dotz::vec3{-2, 7, 1};
constexpr auto high3 = dotz::max(point, dotz::vec3{4, 3, 5});
static_assert(high3.x == 4 && high3.y == 7 && high3.z == 5);

constexpr auto high4 = dotz::max(dotz::vec4{4, -3, 2, -7}, dotz::vec4{5, -6, -1, -2});
static_assert(high4.x == 5 && high4.y == -3 && high4.z == 2 && high4.w == -2);

constexpr auto clipped = dotz::clamp(point, dotz::vec3{0}, dotz::vec3{5});
static_assert(clipped.x == 0 && clipped.y == 5 && clipped.z == 1);

int main() {}
