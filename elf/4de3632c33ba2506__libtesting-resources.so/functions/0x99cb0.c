// 功能：通过过程链接表转发对 testing::internal::Random::Generate 的调用。
// 名称：Generate
// 地址：0x99cb0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::Random::Generate(Random *this,uint param_1)

{
  Generate(this,param_1);
  return;
}
