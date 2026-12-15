// 功能：执行 shared_ptr 的强/弱引用计数释放，并在计数归零时析构对象。
// 名称：_M_release
// 地址：0x3ef08
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0003ef76) */
/* WARNING: Removing unreachable block (ram,0x0003ef8c) */
/* WARNING: Removing unreachable block (ram,0x0003ef7e) */
/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_release
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  code *UNRECOVERED_JUMPTABLE;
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
    if (*(code **)(*(int *)this + 8) !=
        _Sp_counted_ptr<decltype(nullptr),(__gnu_cxx::_Lock_policy)2>::_M_dispose) {
      (**(code **)(*(int *)this + 8))();
    }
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
      UNRECOVERED_JUMPTABLE = *(code **)(*(int *)this + 0xc);
      if (UNRECOVERED_JUMPTABLE == _M_destroy) {
                    /* WARNING: Could not recover jumptable at 0x0003ef74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*(int *)this + 4))(this);
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0003ef94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(this);
      return;
    }
  }
  return;
}
