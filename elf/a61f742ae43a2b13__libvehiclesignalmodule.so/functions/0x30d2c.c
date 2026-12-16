// 功能：_Sp_counted_base：释放一次共享引用。
// 名称：_M_release
// 地址：0x30d2c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00030d8a) */
/* WARNING: Removing unreachable block (ram,0x00030d92) */
/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;
  int iVar3;

  p_Var2 = this + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(p_Var2);
    iVar3 = *(int *)p_Var2;
    bVar1 = (bool)hasExclusiveAccess(p_Var2);
  } while (!bVar1);
  *(int *)p_Var2 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    (**(code **)(*(int *)this + 8))(this);
    p_Var2 = this + 8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(p_Var2);
      iVar3 = *(int *)p_Var2;
      bVar1 = (bool)hasExclusiveAccess(p_Var2);
    } while (!bVar1);
    *(int *)p_Var2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
                    /* WARNING: Could not recover jumptable at 0x00030d88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)this + 0xc))(this);
      return;
    }
  }
  return;
}
