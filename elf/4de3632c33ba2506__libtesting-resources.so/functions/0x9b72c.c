// 功能：通过过程链接表转发对 std::operator|= 的调用。
// 名称：operator|=
// 地址：0x9b72c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::operator|=(void)

{
  operator|=();
  return;
}
