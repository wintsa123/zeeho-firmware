// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4，操作全局量 DAT_00447280，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b45e0
// 地址：0x1b45e0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001b45e0(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6,int param_7,int param_8,int param_9,int param_10,int param_11)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;

  iVar2 = *(int *)(param_1 + 0xb4);
  iVar4 = *(int *)(iVar2 + 0x3340) >> (*(uint *)(iVar2 + 0x3374) & 0xff);
  iVar5 = *(int *)(iVar2 + 0x3344) >> (*(uint *)(iVar2 + 0x3380) & 0xff);
  if (*(int *)(param_1 + 0x968) == 1) {
    bVar12 = *(char *)(*(int *)(param_1 + 0xb8) + 0x25) != '\0';
  }
  else if (*(int *)(param_1 + 0x968) == 0) {
    bVar12 = *(char *)(*(int *)(param_1 + 0xb8) + 0x26) != '\0';
  }
  else {
    bVar12 = false;
  }
  uVar8 = (uint)*(short *)(param_11 + param_6 * 4);
  uVar6 = *(uint *)(iVar2 + 0x3374) + 2;
  uVar3 = *(uint *)(iVar2 + 0x38);
  uVar10 = (uint)*(short *)(param_11 + param_6 * 4 + 2);
  uVar7 = *(uint *)(iVar2 + 0x3380) + 2;
  param_7 = param_7 + ((int)uVar8 >> (uVar6 & 0xff));
  param_8 = ((int)uVar10 >> (uVar7 & 0xff)) + param_8;
  uVar8 = (1 << (uVar6 & 0xff)) - 1U & uVar8;
  uVar10 = (1 << (uVar7 & 0xff)) - 1U & uVar10;
  bVar13 = param_8 == 1;
  iVar2 = param_8 + -1;
  if (param_8 >= 2) {
    bVar13 = param_7 == 0;
    iVar2 = param_7;
  }
  param_4 = param_4 + param_5 * param_8 + (param_7 << (uVar3 & 0xff));
  bVar1 = (&DAT_00447280)[param_9];
  if (((bVar13 || iVar2 < 0 != (param_8 < 2 && SBORROW4(param_8,1))) ||
      ((iVar4 - param_9) + -2 <= param_7)) || ((iVar5 - param_10) + -2 <= param_8)) {
    iVar2 = 1 << (uVar3 & 0xff);
    iVar11 = 0x50 << (uVar3 & 0xff);
    iVar9 = *(int *)(param_1 + 0x88) + 0x140;
    (**(code **)(param_1 + 0x1da8))
              (iVar9,param_4 - (iVar2 + param_5),iVar11,param_5,param_9 + 3,param_10 + 3,
               param_7 + -1,param_8 + -1,iVar4,iVar5);
    param_4 = iVar9 + iVar2 + iVar11;
    param_5 = iVar11;
  }
  if (bVar12) {
    iVar2 = (uint)bVar1 * 2;
    if (uVar10 != 0) {
      iVar2 = iVar2 + 1;
    }
    iVar2 = iVar2 * 2;
    if (uVar8 != 0) {
      iVar2 = iVar2 + 1;
    }
                    /* WARNING: Could not recover jumptable at 0x001b47f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + (iVar2 + 0x6e8) * 4 + 8))(param_2,param_3,param_4,param_5);
    return;
  }
  iVar2 = (uint)bVar1 * 2;
  if (uVar10 != 0) {
    iVar2 = iVar2 + 1;
  }
  iVar2 = iVar2 * 2;
  if (uVar8 != 0) {
    iVar2 = iVar2 + 1;
  }
                    /* WARNING: Could not recover jumptable at 0x001b473e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + (iVar2 + 0x6c0) * 4 + 8))(param_2,param_3,param_4,param_5);
  return;
}
