// 功能：_Sp_counted_ptr：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x5801c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*, (__gnu_cxx::_Lock_policy)2>::_M_dispose()
    */

void __thiscall
std::_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2>::_M_dispose
          (_Sp_counted_ptr<PhoneStatusMessageChangeECReport*,(__gnu_cxx::_Lock_policy)2> *this)

{
  int *piVar1;

  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(piVar1);
  }
  return;
}
