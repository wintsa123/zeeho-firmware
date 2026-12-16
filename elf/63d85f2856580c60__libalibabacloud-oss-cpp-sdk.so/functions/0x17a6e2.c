// 功能：exception_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x17a6e2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::TEMPNAMEPLACEHOLDERVALUE(std::__exception_ptr::exception_ptr&&)
    */

exception_ptr * __thiscall
std::__exception_ptr::exception_ptr::operator=(exception_ptr *this,exception_ptr *param_1)

{
  exception_ptr aeStack_c [4];

  exception_ptr(aeStack_c,param_1);
  std::__exception_ptr::exception_ptr::swap(aeStack_c);
  std::__exception_ptr::exception_ptr::~exception_ptr(aeStack_c);
  return this;
}
