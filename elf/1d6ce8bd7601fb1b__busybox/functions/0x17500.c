// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008f5cc，操作全局量 LAB_00023ab0_1、DAT_000c8c18，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017500
// 地址：0x17500
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00017500(uint param_1,int param_2,uint *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint extraout_r2;
  uint extraout_r2_00;
  undefined1 *extraout_r2_01;
  undefined1 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  bool bVar13;
  longlong lVar14;

  bVar13 = param_2 + 0xf14280U < 0x1e28500;
  if (param_2 + 0xf14280U == 0x1e284ff) {
    bVar13 = param_1 < 0xfe1d7b01;
  }
  if (bVar13) {
    iVar10 = param_2 + (uint)(0x38bc5d7f < param_1) + -1;
    lVar14 = FUN_0008f5cc(param_1 + 0xc743a280,iVar10,0x15180,0,param_4);
    FUN_0008f5cc(param_1 + 0xc743a280,iVar10,0x15180,0);
    uVar5 = extraout_r2;
    if ((int)extraout_r2 < 0) {
      lVar14 = lVar14 + -1;
      uVar5 = extraout_r2 + 0x15180;
    }
    uVar8 = (undefined4)((ulonglong)lVar14 >> 0x20);
    FUN_0008f5cc((int)(lVar14 + 3),(int)((ulonglong)(lVar14 + 3) >> 0x20),7,0,param_4);
    uVar9 = extraout_r2_00;
    if ((int)extraout_r2_00 < 0) {
      uVar9 = extraout_r2_00 + 7;
    }
    iVar10 = FUN_0008f5cc((int)lVar14,uVar8,&LAB_00023ab0_1,0,param_4);
    FUN_0008f5cc((int)lVar14,uVar8,&LAB_00023ab0_1,0);
    puVar3 = extraout_r2_01;
    if ((int)extraout_r2_01 < 0) {
      puVar3 = &LAB_00023ab0_1 + (int)extraout_r2_01;
      iVar10 = iVar10 + -1;
    }
    uVar2 = (uint)puVar3 / 0x8eac;
    if (uVar2 == 4) {
      uVar2 = 3;
    }
    puVar3 = puVar3 + uVar2 * -0x8eac;
    iVar1 = (int)puVar3 / 0x5b5;
    if (iVar1 == 0x19) {
      iVar1 = 0x18;
    }
    iVar4 = (int)(puVar3 + iVar1 * -0x5b5) / 0x16d;
    if (iVar4 == 4) {
      iVar4 = 3;
    }
    puVar3 = puVar3 + iVar1 * -0x5b5 + iVar4 * -0x16d;
    if (iVar4 == 0) {
      if (iVar1 == 0) {
        uVar6 = (uint)(uVar2 == 0);
      }
      else {
        uVar6 = 1;
      }
    }
    else {
      uVar6 = 0;
    }
    if ((int)puVar3 < 0x132) {
      puVar11 = puVar3 + 0x3b;
    }
    else {
      puVar11 = puVar3 + -0x132;
    }
    iVar12 = 0;
    if ((int)puVar3 < 0x132) {
      puVar11 = puVar11 + uVar6;
    }
    lVar14 = (longlong)iVar10 * 400 + (longlong)(int)(uVar2 * 100 + iVar4 + iVar1 * 4);
    pbVar7 = &DAT_000c8c18;
    while( true ) {
      if ((int)puVar3 < (int)(uint)*pbVar7) break;
      puVar3 = puVar3 + -(uint)*pbVar7;
      iVar12 = iVar12 + 1;
      pbVar7 = pbVar7 + 1;
    }
    if (9 < iVar12) {
      iVar12 = iVar12 + -0xc;
      lVar14 = lVar14 + 1;
    }
    if ((int)((ulonglong)(lVar14 + 0x80000064) >> 0x20) == 0) {
      param_3[3] = (uint)(puVar3 + 1);
      param_3[4] = iVar12 + 2;
      param_3[2] = uVar5 / 0xe10;
      param_3[5] = (int)lVar14 + 100;
      param_3[6] = uVar9;
      param_3[7] = (uint)puVar11;
      param_3[1] = (uVar5 / 0x3c) % 0x3c;
      *param_3 = uVar5 % 0x3c;
      return 0;
    }
  }
  return 0xffffffff;
}
