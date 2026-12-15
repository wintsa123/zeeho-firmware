// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020674，操作全局量 DAT_00024b6d、LAB_00020744，根据条件分支处理，包含循环遍历。
// 名称：FUN_000206e0
// 地址：0x206e0
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

undefined * FUN_000206e0(undefined *param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int local_a4 [2];
  byte *local_9c;
  byte local_98 [127];
  undefined1 auStack_19 [5];

  local_a4[0] = param_2;
  local_9c = local_98;
  (**(code **)(param_1 + 0x3c))(param_1,local_a4,param_3,&local_9c,auStack_19);
  if (local_a4[0] != param_3) {
    return (undefined *)0x0;
  }
  uVar4 = 0x55;
  *local_9c = 0;
  pbVar2 = &DAT_00024b6d;
  pbVar5 = local_98;
  while( true ) {
    uVar3 = (uint)*pbVar5;
    if (uVar3 - 0x61 < 0x1a) {
      uVar3 = uVar3 - 0x20 & 0xff;
    }
    if (uVar4 - 0x61 < 0x1a) {
      uVar4 = uVar4 - 0x20 & 0xff;
    }
    if (uVar3 != uVar4) goto LAB_00020744;
    if (uVar4 == 0) break;
    uVar4 = (uint)*pbVar2;
    pbVar2 = pbVar2 + 1;
    pbVar5 = pbVar5 + 1;
  }
  if (*(int *)(param_1 + 0x44) != 2) {
LAB_00020744:
    iVar1 = FUN_00020674(local_98);
    if (iVar1 == -1) {
      return (undefined *)0x0;
    }
    param_1 = (&PTR_DAT_00035d70)[iVar1];
  }
  return param_1;
}
