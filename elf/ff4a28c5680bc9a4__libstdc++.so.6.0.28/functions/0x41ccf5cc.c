// 功能：实现 assign：设置、写入或发送数据；调用 block、std::wstring::assign、_Rep::_M_clone、DataMemoryBarrier、ExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：assign
// 地址：0x41ccf5cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ccf66c) */
/* WARNING: Removing unreachable block (ram,0x41ccf640) */
/* std::wstring::assign(std::wstring const&) */

wstring * __thiscall std::wstring::assign(wstring *this,wstring *param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  allocator aaStack_14 [4];

  iVar5 = *(int *)param_1;
  iVar4 = *(int *)this;
  if (iVar4 != iVar5) {
    piVar2 = (int *)(iVar5 + -4);
    if (*(int *)(iVar5 + -4) < 0) {
      iVar5 = _Rep::_M_clone((_Rep *)(iVar5 + -0xc),aaStack_14,0);
      iVar4 = *(int *)this;
    }
    else if ((_Rep *)(iVar5 + -0xc) != (_Rep *)_Rep::_S_empty_rep_storage) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
      DataMemoryBarrier(0x1b);
      iVar4 = *(int *)this;
    }
    if ((allocator *)(iVar4 + -0xc) != (allocator *)_Rep::_S_empty_rep_storage) {
      piVar2 = (int *)(iVar4 + -4);
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 < 1) {
        _Rep::_M_destroy((allocator *)(iVar4 + -0xc));
      }
    }
    *(int *)this = iVar5;
  }
  return this;
}
