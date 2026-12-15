// 功能：locale：执行赋值操作。
// 名称：operator=
// 地址：0x237688
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0023769a) */
/* std::locale::TEMPNAMEPLACEHOLDERVALUE(std::locale const&) */

locale * __thiscall std::locale::operator=(locale *this,locale *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  _Impl *this_00;

  piVar2 = *(int **)param_1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar2);
    bVar1 = (bool)hasExclusiveAccess(piVar2);
  } while (!bVar1);
  *piVar2 = *piVar2 + 1;
  DataMemoryBarrier(0x1b);
  this_00 = *(_Impl **)this;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(this_00);
    iVar3 = *(int *)this_00;
    bVar1 = (bool)hasExclusiveAccess(this_00);
  } while (!bVar1);
  *(int *)this_00 = iVar3 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar3 == 1) {
    _Impl::~_Impl(this_00);
    operator_delete(this_00);
    *(undefined4 *)this = *(undefined4 *)param_1;
    return this;
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
