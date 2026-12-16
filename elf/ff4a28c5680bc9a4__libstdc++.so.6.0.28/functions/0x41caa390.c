// 功能：构造 locale 对象。
// 名称：locale
// 地址：0x41caa390
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41caa3c6) */
/* std::locale::locale(std::locale const&) */

void __thiscall std::locale::locale(locale *this,locale *param_1)

{
  bool bVar1;
  int *piVar2;

  piVar2 = *(int **)param_1;
  *(int **)this = piVar2;
  if (piVar2 != _S_classic) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}
