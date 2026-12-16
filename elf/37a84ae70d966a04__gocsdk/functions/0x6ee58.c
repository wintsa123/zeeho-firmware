// 功能：实现 WebRtcNsx_PrepareSpectrumNeon：处理相关业务逻辑；调用 undefined1、VectorMultiply、SUB168、VectorShiftNarrowRight、FloatVectorNeg，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：WebRtcNsx_PrepareSpectrumNeon
// 地址：0x6ee58
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void WebRtcNsx_PrepareSpectrumNeon(int param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  int iVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  undefined1 (*pauVar10) [16];
  undefined2 *puVar11;
  int iVar12;
  undefined1 (*pauVar13) [16];
  undefined1 (*pauVar14) [16];
  undefined1 (*pauVar15) [16];
  undefined1 (*pauVar16) [16];
  undefined2 *puVar17;
  undefined2 *puVar18;
  longlong lVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined1 auVar27 [16];

  iVar4 = __stack_chk_guard;
  pauVar15 = (undefined1 (*) [16])(param_1 + 0x3338);
  pauVar16 = (undefined1 (*) [16])(param_1 + 0x3138);
  pauVar14 = (undefined1 (*) [16])(param_1 + 0x408);
  pauVar10 = (undefined1 (*) [16])(pauVar15[-1] + *(int *)(param_1 + 0xc30) * 2 + 8);
  if (pauVar15 < pauVar10) {
    pauVar6 = pauVar16;
    pauVar8 = pauVar15;
    pauVar13 = pauVar14;
    do {
      auVar21 = *pauVar13;
      pauVar13 = pauVar13 + 1;
      uVar20 = auVar21._0_8_;
      auVar25 = VectorMultiply(SUB168(*pauVar6,0),uVar20,2,0);
      uVar22 = auVar21._8_8_;
      auVar27 = VectorMultiply(SUB168(*pauVar6,8),uVar22,2,0);
      auVar23 = VectorMultiply(*(undefined8 *)*pauVar8,uVar20,2,0);
      auVar21 = VectorMultiply(*(undefined8 *)(*pauVar8 + 8),uVar22,2,0);
      uVar26 = VectorShiftNarrowRight(auVar25,0xe);
      uVar24 = VectorShiftNarrowRight(auVar27,0xe);
      uVar22 = VectorShiftNarrowRight(auVar23,0xe);
      uVar20 = VectorShiftNarrowRight(auVar21,0xe);
      *(undefined8 *)*pauVar6 = uVar26;
      *(undefined8 *)(*pauVar6 + 8) = uVar24;
      pauVar6 = pauVar6 + 1;
      *(undefined8 *)*pauVar8 = uVar22;
      *(undefined8 *)(*pauVar8 + 8) = uVar20;
      pauVar8 = pauVar8 + 1;
    } while (pauVar8 < pauVar10);
    uVar9 = (int)pauVar10 + (-0x3339 - param_1) & 0xfffffff0;
    pauVar14 = (undefined1 (*) [16])(pauVar14[1] + uVar9);
    pauVar16 = (undefined1 (*) [16])(pauVar16[1] + uVar9);
    pauVar10 = (undefined1 (*) [16])(pauVar15[1] + uVar9);
  }
  else {
    pauVar10 = pauVar15;
  }
  iVar7 = *(int *)(param_1 + 0xc2c) * 2;
  puVar3 = *pauVar15;
  *(short *)*pauVar16 = (short)((int)*(short *)*pauVar16 * (int)*(short *)*pauVar14 >> 0xe);
  *(short *)*pauVar10 = (short)((int)*(short *)*pauVar10 * (int)*(short *)*pauVar14 >> 0xe);
  if (pauVar15 < (undefined1 (*) [16])(puVar3 + iVar7)) {
    puVar11 = param_2;
    do {
      pauVar10 = pauVar15 + 1;
      puVar18 = puVar11 + 0x10;
      auVar21 = *pauVar15;
      pauVar15 = pauVar15 + 2;
      FloatVectorNeg(*pauVar10,1,2);
      FloatVectorNeg(auVar21,1,2);
      puVar1 = (undefined2 *)0x3e0;
      puVar2 = (undefined2 *)0x3f0;
      lVar19 = 4;
      puVar17 = puVar11;
      while( true ) {
        *puVar17 = *puVar1;
        puVar17[1] = *puVar2;
        puVar17 = puVar17 + 2;
        lVar19 = lVar19 + -1;
        if (lVar19 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar1 = (undefined2 *)0x3e8;
      puVar2 = (undefined2 *)0x3f8;
      lVar19 = 4;
      while( true ) {
        *puVar17 = *puVar1;
        puVar17[1] = *puVar2;
        puVar17 = puVar17 + 2;
        lVar19 = lVar19 + -1;
        if (lVar19 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar11 = puVar11 + 0x20;
      puVar1 = (undefined2 *)0x320;
      puVar2 = (undefined2 *)0x330;
      lVar19 = 4;
      while( true ) {
        *puVar18 = *puVar1;
        puVar18[1] = *puVar2;
        puVar18 = puVar18 + 2;
        lVar19 = lVar19 + -1;
        if (lVar19 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
      puVar1 = (undefined2 *)0x328;
      puVar2 = (undefined2 *)0x338;
      lVar19 = 4;
      while( true ) {
        *puVar18 = *puVar1;
        puVar18[1] = *puVar2;
        puVar18 = puVar18 + 2;
        lVar19 = lVar19 + -1;
        if (lVar19 == 0) break;
        puVar1 = puVar1 + 1;
        puVar2 = puVar2 + 1;
      }
    } while (pauVar15 < (undefined1 (*) [16])(puVar3 + iVar7));
    iVar7 = *(int *)(param_1 + 0xc2c) << 1;
  }
  iVar5 = __stack_chk_guard;
  iVar12 = *(int *)(param_1 + 0xc28);
  param_2[iVar12] = *(undefined2 *)(param_1 + iVar7 + 0x3138);
  (param_2 + iVar12)[1] = -*(short *)(param_1 + iVar7 + 0x3338);
  if (iVar4 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
