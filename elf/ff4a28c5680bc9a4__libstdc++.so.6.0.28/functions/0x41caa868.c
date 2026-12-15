// 功能：locale：执行赋值操作。
// 名称：operator=
// 地址：0x41caa868
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41caa8ca) */
/* WARNING: Removing unreachable block (ram,0x41caa8d2) */
/* std::locale::TEMPNAMEPLACEHOLDERVALUE(std::locale const&) */

locale * __thiscall std::locale::operator=(locale *this,locale *param_1)

{
  bool bVar1;
  _Impl *p_Var2;
  int iVar3;

  p_Var2 = *(_Impl **)param_1;
  if (p_Var2 != _S_classic) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(p_Var2);
      bVar1 = (bool)hasExclusiveAccess(p_Var2);
    } while (!bVar1);
    *(int *)p_Var2 = *(int *)p_Var2 + 1;
    DataMemoryBarrier(0x1b);
  }
  p_Var2 = *(_Impl **)this;
  if (p_Var2 != _S_classic) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(p_Var2);
      iVar3 = *(int *)p_Var2;
      bVar1 = (bool)hasExclusiveAccess(p_Var2);
    } while (!bVar1);
    *(int *)p_Var2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 1) {
      _Impl::~_Impl(p_Var2);
      operator_delete(p_Var2);
      *(undefined4 *)this = *(undefined4 *)param_1;
      return this;
    }
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
