// 功能：析构 locale 对象。
// 名称：~locale
// 地址：0x41caa900
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41caa938) */
/* std::locale::~locale() */

locale * __thiscall std::locale::~locale(locale *this)

{
  bool bVar1;
  int iVar2;
  _Impl *this_00;

  this_00 = *(_Impl **)this;
  if (this_00 != _S_classic) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(this_00);
      iVar2 = *(int *)this_00;
      bVar1 = (bool)hasExclusiveAccess(this_00);
    } while (!bVar1);
    *(int *)this_00 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      _Impl::~_Impl(this_00);
      operator_delete(this_00);
      return this;
    }
  }
  return this;
}
