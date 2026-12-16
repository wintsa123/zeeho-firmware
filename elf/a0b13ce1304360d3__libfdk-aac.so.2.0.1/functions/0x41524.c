// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041460、FUN_000314d0、FUN_000a4904，操作全局量 LAB_00041628、DAT_000b990c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041524
// 地址：0x41524
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00041524(undefined2 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5,
            int *param_6,undefined4 param_7,int param_8)

{
  ushort uVar1;
  int *piVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  undefined2 uVar8;
  int iVar9;
  int iVar10;
  short *psVar11;
  undefined2 *puVar12;
  int *piVar13;
  uint local_24 [2];

  if (*param_6 < 1) {
    return 0;
  }
  if (param_8 == 0) {
    param_1[1] = 0;
    iVar9 = FUN_00041460(param_2,param_3,param_7);
    if (iVar9 == 0) {
LAB_00041628:
      *param_6 = 0;
      return 0;
    }
    if (iVar9 == -1) {
      return 0x4060;
    }
    psVar11 = (short *)(&DAT_000b990c + iVar9 * 0x10);
  }
  else {
    param_1[1] = 0x20;
    iVar9 = FUN_00041460(param_2,param_3,param_7);
    if (iVar9 == 0) goto LAB_00041628;
    if (iVar9 == -1) {
      return 0x4060;
    }
    psVar11 = (short *)(&DAT_000b98cc + iVar9 * 0x10);
  }
  uVar8 = FUN_000314d0((int)*psVar11,param_3,param_4,param_5);
  uVar1 = psVar11[7];
  sVar3 = psVar11[2];
  sVar4 = psVar11[3];
  sVar5 = psVar11[4];
  sVar6 = psVar11[6];
  sVar7 = psVar11[1];
  *param_1 = uVar8;
  iVar9 = (int)sVar7 << 0x10;
  *(int *)(param_1 + 2) = iVar9;
  sVar7 = psVar11[5];
  param_1[1] = param_1[1] | uVar1;
  *(int *)(param_1 + 4) = (int)sVar3 << 0x10;
  *(int *)(param_1 + 6) = (int)sVar4;
  *(int *)(param_1 + 8) = (int)sVar5;
  *(int *)(param_1 + 10) = (int)sVar6;
  param_1[0x48] = sVar7;
  if (1 < param_4) {
    puVar12 = param_1 + 0xb;
    piVar13 = param_5 + param_4 + -1;
    while( true ) {
      iVar10 = *param_5;
      piVar2 = param_5 + 1;
      param_5 = param_5 + 1;
      iVar9 = FUN_000a4904(iVar9,0,*piVar2 - iVar10,0x1a,local_24);
      uVar8 = (undefined2)((uint)(iVar9 >> (-local_24[0] & 0xff)) >> 0x10);
      if (0 < (int)local_24[0]) {
        uVar8 = (undefined2)((uint)(iVar9 << (local_24[0] & 0xff)) >> 0x10);
      }
      puVar12 = puVar12 + 1;
      *puVar12 = uVar8;
      if (piVar13 == param_5) break;
      iVar9 = *(int *)(param_1 + 2);
    }
  }
  param_1[param_4 + 0xc] = param_1[param_4 + 0xb];
  return 0;
}
