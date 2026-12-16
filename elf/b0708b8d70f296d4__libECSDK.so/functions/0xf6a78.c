// 功能：_Sp_counted_base：释放一次共享引用。
// 名称：_M_release
// 地址：0xf6a78
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f6aa4) */
/* WARNING: Removing unreachable block (ram,0x000f6ab0) */
/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  int iVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;

  p_Var3 = this + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(p_Var3);
    iVar2 = *(int *)p_Var3;
    bVar1 = (bool)hasExclusiveAccess(p_Var3);
  } while (!bVar1);
  *(int *)p_Var3 = iVar2 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar2 == 1) {
    p_Var3 = this + 8;
    (**(code **)(*(int *)this + 8))();
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(p_Var3);
      iVar2 = *(int *)p_Var3;
      bVar1 = (bool)hasExclusiveAccess(p_Var3);
    } while (!bVar1);
    *(int *)p_Var3 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x000f6aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)this + 0xc))(this);
      return;
    }
  }
  return;
}
