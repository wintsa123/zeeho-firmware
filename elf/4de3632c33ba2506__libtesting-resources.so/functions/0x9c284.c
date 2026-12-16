// 功能：通过过程链接表转发对 testing::internal::Arguments::AddArgument 的调用。
// 名称：AddArgument
// 地址：0x9c284
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::internal::Arguments::AddArgument(Arguments *this,char *param_1)

{
  AddArgument(this,param_1);
  return;
}
