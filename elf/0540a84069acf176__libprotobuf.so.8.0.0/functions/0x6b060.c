// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 google::protobuf::internal::Mutex::Lock、__aeabi_uidivmod、FUN_0005ee34、google::protobuf::DescriptorPool::TryFindSymbolInFallbackDatabase、google::protobuf::internal::Mutex::Unlock，操作全局量 DAT_000c1364、DAT_000c1360，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006b060
// 地址：0x6b060
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

int * FUN_0006b060(int *param_1,int param_2,DescriptorPool *param_3,string *param_4)

{
  byte bVar1;
  int *piVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  Mutex *this;
  byte *local_30;
  byte *local_2c;
  int local_28;
  int iStack_24;

  this = *(Mutex **)param_3;
  if (this != (Mutex *)0x0) {
    google::protobuf::internal::Mutex::Lock(this);
  }
  local_30 = *(byte **)param_4;
  uVar4 = (uint)*local_30;
  if (uVar4 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    pbVar3 = local_30;
    do {
      iVar6 = iVar6 * 5 + uVar4;
      pbVar3 = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    } while (uVar4 != 0);
  }
  __aeabi_uidivmod(iVar6,*(undefined4 *)(param_2 + 0x78));
  piVar2 = (int *)FUN_0005ee34(param_2 + 0x74,extraout_r1,&local_30,iVar6);
  iVar6 = DAT_000c1364;
  if ((piVar2 == (int *)0x0) || (iVar5 = *piVar2, iVar5 == 0)) {
    *param_1 = DAT_000c1360;
    param_1[1] = iVar6;
  }
  else {
    iVar6 = *(int *)(iVar5 + 0xc);
    *param_1 = *(int *)(iVar5 + 8);
    param_1[1] = iVar6;
  }
  if ((*param_1 == 0) &&
     (((iVar6 = *(int *)(param_3 + 0xc), iVar6 == 0 ||
       (FUN_0006b060(param_1,*(undefined4 *)(iVar6 + 0x10),iVar6,param_4), *param_1 == 0)) &&
      (iVar6 = google::protobuf::DescriptorPool::TryFindSymbolInFallbackDatabase(param_3,param_4),
      iVar6 != 0)))) {
    local_2c = *(byte **)param_4;
    iVar6 = 0;
    bVar1 = *local_2c;
    pbVar3 = local_2c;
    while (bVar1 != 0) {
      iVar6 = iVar6 * 5 + (uint)bVar1;
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
    }
    __aeabi_uidivmod(iVar6,*(undefined4 *)(param_2 + 0x78));
    piVar2 = (int *)FUN_0005ee34(param_2 + 0x74,extraout_r1_00,&local_2c,iVar6);
    if ((piVar2 == (int *)0x0) || (iVar6 = *piVar2, iVar6 == 0)) {
      local_28 = DAT_000c1360;
      iStack_24 = DAT_000c1364;
    }
    else {
      iStack_24 = *(int *)(iVar6 + 0xc);
      local_28 = *(int *)(iVar6 + 8);
    }
    *param_1 = local_28;
    param_1[1] = iStack_24;
  }
  if (this != (Mutex *)0x0) {
    google::protobuf::internal::Mutex::Unlock(this);
  }
  return param_1;
}
