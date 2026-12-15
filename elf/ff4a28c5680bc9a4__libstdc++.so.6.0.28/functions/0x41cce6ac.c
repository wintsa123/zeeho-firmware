// 功能：wstring：清除内容。
// 名称：clear
// 地址：0x41cce6ac
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41cce720) */
/* std::wstring::clear() */

void __thiscall std::wstring::clear(wstring *this)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;

  DataMemoryBarrier(0x1b);
  puVar2 = *(undefined4 **)this;
  if (*(int *)(*(int *)this + -4) < 1) {
    if (puVar2 != (undefined4 *)(_Rep::_S_empty_rep_storage + 0xc)) {
      puVar2[-1] = 0;
      puVar2[-3] = 0;
      *puVar2 = 0;
    }
    return;
  }
  if ((allocator *)(puVar2 + -3) != (allocator *)_Rep::_S_empty_rep_storage) {
    piVar3 = puVar2 + -1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar4 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 < 1) {
      _Rep::_M_destroy((allocator *)(puVar2 + -3));
    }
  }
  *(undefined4 *)this = 0x41d6af30;
  return;
}
