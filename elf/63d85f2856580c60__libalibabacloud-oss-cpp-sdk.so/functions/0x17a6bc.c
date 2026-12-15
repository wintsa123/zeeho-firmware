// 功能：构造 exception_ptr 对象。
// 名称：exception_ptr
// 地址：0x17a6bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::exception_ptr(std::__exception_ptr::exception_ptr&&) */

exception_ptr * __thiscall
std::__exception_ptr::exception_ptr::exception_ptr(exception_ptr *this,exception_ptr *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  return this;
}
