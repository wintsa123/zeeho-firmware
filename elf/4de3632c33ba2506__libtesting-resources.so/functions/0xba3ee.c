// 功能：构造 Random 对象。
// 名称：Random
// 地址：0xba3ee
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::Random::Random(unsigned int) */

Random * __thiscall testing::internal::Random::Random(Random *this,uint param_1)

{
  *(uint *)this = param_1;
  return this;
}
