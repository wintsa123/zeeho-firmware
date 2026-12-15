// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008a0fc、FUN_000955f0、FUN_00057840、FUN_00055970、FUN_00052a08，操作全局量 DAT_000d9b2c、DAT_000d9a5c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052eec
// 地址：0x52eec
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00052eec(undefined *param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined1 auStack_1a0 [392];

  uVar3 = DAT_000d9b2c;
  pbVar1 = DAT_000d9a5c;
  uVar8 = *(undefined4 *)(DAT_000d9a5c + 0x24);
  iVar6 = FUN_0008a0fc(auStack_1a0);
  if (iVar6 != 0) goto LAB_00052f98;
  *(undefined1 **)(pbVar1 + 0x24) = auStack_1a0;
  iVar2 = DAT_000d9ac4;
  DAT_000d9ac0 = param_3 + 1;
  DAT_000d9b2c = *param_3;
  DAT_000d9b64 = iVar6;
  if (param_1 == &DAT_000a3a70) {
    iVar9 = param_3[1];
    if (iVar9 != 0) {
      if (param_3[2] != 0) {
        uVar7 = *(undefined4 *)(DAT_000d9ac4 + 4);
        piVar10 = param_3 + 2;
        while( true ) {
          uVar7 = FUN_000955f0(iVar9,uVar7);
          iVar9 = *piVar10;
          if (iVar9 == 0) break;
          uVar7 = FUN_00057840(0x20,uVar7);
          piVar10 = piVar10 + 1;
        }
        iVar9 = FUN_00057840(0,uVar7);
        iVar9 = FUN_00055970(iVar9 - *(int *)(iVar2 + 4));
      }
      bVar4 = FUN_00052a08(iVar9,param_4 & 2);
      goto LAB_00052f84;
    }
    bVar4 = 0;
  }
  else {
    bVar4 = (**(code **)(param_1 + 4))(param_2,param_3);
LAB_00052f84:
  }
  FUN_00055e08();
  bVar5 = FUN_0009c6a8(&DAT_000d9120);
  *pbVar1 = bVar4 | bVar5;
LAB_00052f98:
  FUN_0009c5da(&DAT_000d9120);
  DAT_000d9b2c = uVar3;
  *(undefined4 *)(pbVar1 + 0x24) = uVar8;
  return iVar6;
}
