// 功能：通过过程链接表转发对 std::__exception_ptr::exception_ptr::swap 的调用。
// 名称：swap
// 地址：0x1647b8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__exception_ptr::exception_ptr::swap(exception_ptr *param_1)

{
  swap(param_1);
  return;
}
