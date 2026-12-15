// 功能：通过过程链接表转发对 std::ostream::operator<< 的调用。
// 名称：operator<<
// 地址：0x1b005c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall std::ostream::operator<<(ostream *this,_func_ios_base_ptr_ios_base_ptr *param_1)

{
  operator<<(this,param_1);
  return;
}
