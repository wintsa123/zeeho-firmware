// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SUB168、undefined1、VectorMultiply、VectorSignedFixedToFloat、VectorSub，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0006e780
// 地址：0x6e780
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0006e780(int param_1,int param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  short *psVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];

  psVar7 = (short *)(param_1 + param_2 * 2 + 0x514);
  auVar9._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar9._0_8_ = 0x1500000015;
  auVar9 = *(undefined1 (*) [16])(auVar9 << 0x40 | auVar9);
  auVar8._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar8._0_8_ = 0x1fffff001fffff;
  auVar8 = *(undefined1 (*) [16])(auVar8 << 0x40 | auVar8);
  iVar2 = (*WebRtcSpl_MaxValueW16)(psVar7,*(undefined4 *)(param_1 + 0xc30));
  puVar4 = (undefined8 *)(param_1 + 0xb26);
  iVar2 = 0xe - (iVar2 * 0x2e2b + 0x100000 >> 0x15);
  *(int *)(param_1 + 0x3128) = iVar2;
  auVar1._8_8_ = CONCAT44(iVar2,iVar2);
  auVar1._0_8_ = CONCAT44(iVar2,iVar2);
  if (puVar4 < (undefined8 *)(param_1 + *(int *)(param_1 + 0xc30) * 2 + 0xb20)) {
    do {
      uVar10 = *(undefined8 *)psVar7;
      psVar7 = psVar7 + 4;
      auVar11 = VectorMultiply(uVar10,0x2e2b2e2b2e2b2e2b,2,0);
      auVar12 = VectorSignedFixedToFloat(auVar11,0x15);
      auVar13._8_8_ = SUB168((undefined1  [16])0x0,8);
      auVar13._0_8_ = 0x20000000200000;
      auVar12 = VectorSub(auVar12,auVar9,4);
      auVar12 = VectorAdd(auVar1,auVar12,4);
      auVar13 = VectorShiftLeft(auVar11 & auVar8 | *(undefined1 (*) [16])(auVar13 << 0x40 | auVar13)
                                ,auVar12,4,0);
      uVar10 = VectorCopyNarrow(auVar13,4,0);
      uVar10 = SatQ(uVar10,4,0);
      *puVar4 = uVar10;
      puVar4 = puVar4 + 1;
    } while (puVar4 < (undefined8 *)(param_1 + *(int *)(param_1 + 0xc30) * 2 + 0xb20));
  }
  uVar6 = (uint)(*psVar7 * 0x1715800) >> 0xb | 0x200000;
  uVar3 = (uint)(short)((short)*(undefined4 *)(param_1 + 0x3128) + -0x15 +
                       (short)(*psVar7 * 0x2e2b >> 0x15));
  if ((int)uVar3 < 0) {
    iVar2 = (int)uVar6 >> (-uVar3 & 0xff);
  }
  else {
    iVar2 = uVar6 << (uVar3 & 0xff);
  }
  if (iVar2 < 0x8000) {
    if (iVar2 < -0x8000) {
      uVar5 = 0x8000;
    }
    else {
      uVar5 = (undefined2)iVar2;
    }
  }
  else {
    uVar5 = 0x7fff;
  }
  *(undefined2 *)puVar4 = uVar5;
  return;
}
