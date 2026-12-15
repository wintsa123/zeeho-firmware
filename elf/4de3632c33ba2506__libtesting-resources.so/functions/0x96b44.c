// 功能：通过过程链接表转发对 std::__cxx11::string::capacity 的调用。
// 名称：capacity
// 地址：0x96b44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__cxx11::string::capacity(void)

{
  capacity();
  return;
}
