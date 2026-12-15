// 功能：实现 FindFileContainingSymbol：查询、读取或获取所需数据；调用 google::protobuf::DescriptorPool::FindFileContainingSymbol、internal::Mutex::Lock、__aeabi_uidivmod、FUN_0005ee34、TryFindSymbolInFallbackDatabase，操作全局量 DAT_000c1360、DAT_000c1364，按多分支选择处理路径，包含循环遍历。
// 名称：FindFileContainingSymbol
// 地址：0x6aee8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::FindFileContainingSymbol(std::__cxx11::string const&) const */

int __thiscall
google::protobuf::DescriptorPool::FindFileContainingSymbol(DescriptorPool *this,string *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  Mutex *this_00;
  byte *local_28;
  byte *local_24;
  int local_20;
  int iStack_1c;

  this_00 = *(Mutex **)this;
  if (this_00 != (Mutex *)0x0) {
    internal::Mutex::Lock(this_00);
  }
  local_28 = *(byte **)param_1;
  iVar3 = *(int *)(this + 0x10);
  uVar5 = (uint)*local_28;
  if (uVar5 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    pbVar4 = local_28;
    do {
      iVar6 = iVar6 * 5 + uVar5;
      pbVar4 = pbVar4 + 1;
      uVar5 = (uint)*pbVar4;
    } while (uVar5 != 0);
  }
  __aeabi_uidivmod(iVar6,*(undefined4 *)(iVar3 + 0x78));
  piVar2 = (int *)FUN_0005ee34(iVar3 + 0x74,extraout_r1,&local_28,iVar6);
  if ((piVar2 == (int *)0x0) || (iVar3 = *piVar2, iVar3 == 0)) {
    iVar6 = DAT_000c1360;
    iVar3 = DAT_000c1364;
  }
  else {
    iVar6 = *(int *)(iVar3 + 8);
    iVar3 = *(int *)(iVar3 + 0xc);
  }
  if (iVar6 == 0) {
    if ((*(DescriptorPool **)(this + 0xc) != (DescriptorPool *)0x0) &&
       (iVar3 = FindFileContainingSymbol(*(DescriptorPool **)(this + 0xc),param_1), iVar3 != 0))
    goto switchD_0006aff6_caseD_7;
    iVar3 = TryFindSymbolInFallbackDatabase(this,param_1);
    if (iVar3 != 0) {
      local_24 = *(byte **)param_1;
      iVar6 = *(int *)(this + 0x10);
      iVar3 = 0;
      bVar1 = *local_24;
      pbVar4 = local_24;
      while (bVar1 != 0) {
        iVar3 = iVar3 * 5 + (uint)bVar1;
        pbVar4 = pbVar4 + 1;
        bVar1 = *pbVar4;
      }
      __aeabi_uidivmod(iVar3,*(undefined4 *)(iVar6 + 0x78));
      piVar2 = (int *)FUN_0005ee34(iVar6 + 0x74,extraout_r1_00,&local_24,iVar3);
      if ((piVar2 == (int *)0x0) || (iVar3 = *piVar2, iVar3 == 0)) {
        iStack_1c = DAT_000c1364;
        local_20 = DAT_000c1360;
      }
      else {
        local_20 = *(int *)(iVar3 + 8);
        iStack_1c = *(int *)(iVar3 + 0xc);
      }
      if (local_20 != 0) {
        iVar3 = iStack_1c;
        switch(local_20) {
        case 1:
        case 3:
        case 5:
          goto switchD_0006aff6_caseD_1;
        case 2:
          goto switchD_0006aff6_caseD_2;
        case 4:
          goto switchD_0006aff6_caseD_4;
        case 6:
          goto switchD_0006aff6_caseD_6;
        case 7:
          goto switchD_0006aff6_caseD_7;
        }
      }
    }
  }
  else {
    switch(iVar6) {
    case 1:
    case 3:
    case 5:
switchD_0006aff6_caseD_1:
      iVar3 = *(int *)(iVar3 + 8);
      goto switchD_0006aff6_caseD_7;
    case 2:
switchD_0006aff6_caseD_2:
      iVar3 = *(int *)(iVar3 + 0x10);
      goto switchD_0006aff6_caseD_7;
    case 4:
switchD_0006aff6_caseD_4:
      iVar3 = *(int *)(*(int *)(iVar3 + 0xc) + 8);
      goto switchD_0006aff6_caseD_7;
    case 6:
switchD_0006aff6_caseD_6:
      iVar3 = *(int *)(*(int *)(iVar3 + 8) + 8);
    case 7:
      goto switchD_0006aff6_caseD_7;
    }
  }
  iVar3 = 0;
switchD_0006aff6_caseD_7:
  if (this_00 != (Mutex *)0x0) {
    internal::Mutex::Unlock(this_00);
  }
  return iVar3;
}
