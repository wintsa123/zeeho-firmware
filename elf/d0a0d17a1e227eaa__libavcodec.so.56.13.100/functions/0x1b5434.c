// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 DAT_00447280，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b5434
// 地址：0x1b5434
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b5434(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 short param_6,short param_7,int param_8,int param_9,int param_10,int param_11)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;

  iVar2 = *(int *)(param_1 + 0xb4);
  uVar5 = (int)param_6 & 3;
  uVar6 = (int)param_7 & 3;
  if (*(int *)(param_1 + 0x968) == 1) {
    bVar9 = *(char *)(*(int *)(param_1 + 0xb8) + 0x25) != '\0';
  }
  else if (*(int *)(param_1 + 0x968) == 0) {
    bVar9 = *(char *)(*(int *)(param_1 + 0xb8) + 0x26) != '\0';
  }
  else {
    bVar9 = false;
  }
  uVar4 = *(uint *)(iVar2 + 0x38);
  param_8 = param_8 + ((int)param_6 >> 2);
  param_9 = param_9 + ((int)param_7 >> 2);
  bVar11 = SBORROW4(param_9,3);
  iVar3 = param_9 + -3;
  bVar10 = param_9 == 3;
  if (3 < param_9) {
    bVar11 = SBORROW4(param_8,2);
    iVar3 = param_8 + -2;
    bVar10 = param_8 == 2;
  }
  bVar1 = (&DAT_00447280)[param_10];
  param_4 = param_4 + param_5 * param_9 + (param_8 << (uVar4 & 0xff));
  if (((bVar10 || iVar3 < 0 != bVar11) || ((*(int *)(iVar2 + 0x3340) - param_10) + -4 <= param_8))
     || ((*(int *)(iVar2 + 0x3344) - param_11) + -4 <= param_9)) {
    iVar7 = 0x50 << (uVar4 & 0xff);
    iVar3 = 3 << (uVar4 & 0xff);
    iVar8 = *(int *)(param_1 + 0x88) + 0x140;
    (**(code **)(param_1 + 0x1da8))
              (iVar8,param_4 - (param_5 * 3 + iVar3),iVar7,param_5,param_10 + 7,param_11 + 7,
               param_8 + -3,param_9 + -3,*(int *)(iVar2 + 0x3340),*(int *)(iVar2 + 0x3344));
    param_4 = iVar8 + iVar7 * 3 + iVar3;
    param_5 = iVar7;
  }
  if (bVar9) {
    iVar2 = (uint)bVar1 * 2;
    if (uVar6 != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 * 2;
    if (uVar5 != 0) {
      iVar2 = iVar2 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x001b55d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + (iVar2 + 0x620) * 4 + 8))(param_2,param_3,param_4,param_5);
    return;
  }
  iVar2 = (uint)bVar1 * 2;
  if (uVar6 != 0) {
    iVar2 = iVar2 + 1;
  }
  iVar2 = iVar2 * 2;
  if (uVar5 != 0) {
    iVar2 = iVar2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x001b5530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + (iVar2 + 0x5f8) * 4 + 8))(param_2,param_3,param_4,param_5);
  return;
}
