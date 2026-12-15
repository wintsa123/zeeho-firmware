// 功能：通过过程链接表转发对 std::isnan 的调用。
// 名称：isnan
// 地址：0x9a250
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::isnan(double param_1)

{
  isnan(param_1);
  return;
}
