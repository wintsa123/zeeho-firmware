// 功能：通过过程链接表转发对 std::_Sp_counted_ptr::_Sp_counted_ptr 的调用。
// 名称：_Sp_counted_ptr
// 地址：0x4ca0c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr
          (_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2> *this,
          PhoneStatusMessageChangeECReport *param_1)

{
  _Sp_counted_ptr(this,param_1);
  return;
}
