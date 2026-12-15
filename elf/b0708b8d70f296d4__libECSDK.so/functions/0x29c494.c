// 功能：wstring：清除内容。
// 名称：clear
// 地址：0x29c494
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029c50a) */
/* std::wstring::clear() */

void __thiscall std::wstring::clear(wstring *this)

{
  bool bVar1;
  allocator *paVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;

  DataMemoryBarrier(0x1b);
  if (*(int *)(*(int *)this + -4) < 1) {
    puVar3 = *(undefined4 **)this;
    if (puVar3 != (undefined4 *)(_Rep::_S_empty_rep_storage + 0xc)) {
      puVar3[-1] = 0;
      puVar3[-3] = 0;
      *puVar3 = 0;
    }
    return;
  }
  paVar2 = (allocator *)(*(int *)this + -0xc);
  if (paVar2 != (allocator *)_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)this + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      _Rep::_M_destroy(paVar2);
    }
  }
  *(undefined4 *)this = 0x375bb4;
  return;
}
