// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_00094b44，操作全局量 DAT_000d9a98、DAT_000b04fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_00048a94
// 地址：0x48a94
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00048a94(uint param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  undefined8 uVar8;

  FUN_0008b6e8(param_3,0xffffffff,0xa8);
  if (param_1 == 9) {
    if (param_2 == 0x6d8) {
      piVar1 = (int *)(param_3 + 4);
      iVar6 = DAT_000d9a98 * 0xf4;
      pbVar7 = &DAT_000b04fa;
      do {
        piVar1 = piVar1 + 1;
        *piVar1 = (uint)*pbVar7 + iVar6;
        pbVar7 = pbVar7 + 1;
      } while (piVar1 != (int *)(param_3 + 0x50));
      return;
    }
LAB_00048ad8:
    iVar6 = FUN_00094b44(param_2);
    if (iVar6 == 0) {
      iVar6 = 1;
    }
    else {
      iVar6 = 2;
    }
  }
  else {
    if (2 < param_1) goto LAB_00048ad8;
    iVar6 = 1;
  }
  for (uVar5 = param_1; uVar5 != 0; uVar5 = uVar5 - 1) {
    iVar6 = iVar6 + (uint)(byte)(&DAT_000b024b)[uVar5];
  }
  uVar5 = param_2 - 1;
  if (uVar5 < 0x6a5) {
    iVar3 = 0;
    if (uVar5 < 0x641) {
      uVar4 = 0;
      goto LAB_00048b14;
    }
  }
  else {
    iVar3 = uVar5 / 100 - 0x11;
  }
  uVar4 = (param_2 - 0x641U) / 400;
LAB_00048b14:
  iVar3 = ((param_2 * 0x16d + (uVar5 >> 2) + iVar6) - iVar3) + uVar4;
  if (iVar3 - 0x16dU < 0x9c32b) {
    uVar5 = iVar3 - 0x168;
  }
  else {
    uVar5 = iVar3 - 0x173;
  }
  uVar4 = (uint)(byte)(&DAT_000b024c)[param_1];
  if (DAT_000d9a98 == 0) {
    iVar6 = 1;
  }
  if (param_1 == 2) {
    uVar8 = FUN_00094b44(param_2);
    iVar6 = (int)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 != 0) {
      uVar4 = uVar4 + 1;
    }
  }
  iVar3 = iVar6;
  piVar1 = (int *)(param_3 + (uVar5 % 7) * 4);
  do {
    iVar2 = iVar3 + 1;
    *piVar1 = iVar3;
    iVar3 = iVar2;
    piVar1 = piVar1 + 1;
  } while (iVar2 != uVar4 + iVar6);
  return;
}
