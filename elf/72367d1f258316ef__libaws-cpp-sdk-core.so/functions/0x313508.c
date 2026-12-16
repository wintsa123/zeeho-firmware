// 功能：_Sp_counted_base：释放一次共享引用。
// 名称：_M_release
// 地址：0x313508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  int iVar1;

  iVar1 = FUN_00312b86(this + 4,0xffffffff);
  if (iVar1 == 1) {
    (**(code **)(*(int *)this + 8))(this);
    iVar1 = FUN_00312b86(this + 8,0xffffffff);
    if (iVar1 == 1) {
      (**(code **)(*(int *)this + 0xc))(this);
    }
  }
  return;
}
