// 功能：实现 jpeg_idct_6x6：处理相关业务逻辑；调用 VectorMultiply、VectorShiftLeft、VectorAdd、VectorSub、VectorShiftRight，包含循环遍历，读写参数对象字段。
// 名称：jpeg_idct_6x6
// 地址：0x33e08
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jpeg_idct_6x6(int param_1,int param_2,undefined8 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 *puVar11;
  int *piVar12;
  int iVar13;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined1 local_a0 [124];

  puVar11 = *(undefined8 **)(param_2 + 0x50);
  auVar32 = VectorMultiply(puVar11[8],param_3[8],2,0);
  auVar25 = VectorMultiply(*puVar11,*param_3,2,0);
  iVar8 = *(int *)(param_1 + 0x144) + 0x80;
  auVar28 = VectorMultiply(puVar11[2],param_3[2],2,0);
  uVar19 = VectorShiftLeft(auVar25._0_8_,0xd,0x20,0);
  auVar14 = VectorMultiply(puVar11[10],param_3[10],2,0);
  uVar22 = VectorShiftLeft(auVar25._8_8_,0xd,0x20,0);
  uVar20 = VectorAdd(uVar19,0x40000000400,4);
  uVar23 = VectorAdd(uVar22,0x40000000400,4);
  auVar25 = VectorMultiply(puVar11[4],param_3[4],2,0);
  uVar19 = auVar14._0_8_;
  uVar24 = auVar28._0_8_;
  uVar15 = VectorAdd(uVar24,uVar19,4);
  uVar22 = auVar14._8_8_;
  uVar27 = auVar28._8_8_;
  uVar16 = VectorAdd(uVar27,uVar22,4);
  auVar14 = VectorMultiply(puVar11[6],param_3[6],2,0);
  uVar35 = VectorMultiply(0x16a1000016a1,auVar32._0_8_,4);
  uVar36 = VectorMultiply(0x16a1000016a1,auVar32._8_8_,4);
  uVar18 = VectorMultiply(0x273100002731,auVar25._0_8_,4);
  uVar17 = VectorMultiply(0x273100002731,auVar25._8_8_,4);
  uVar15 = VectorMultiply(uVar15,0xbb600000bb6,4);
  uVar16 = VectorMultiply(uVar16,0xbb600000bb6,4);
  uVar21 = auVar14._0_8_;
  uVar30 = VectorAdd(uVar24,uVar21,4);
  uVar29 = VectorSub(uVar19,uVar21,4);
  uVar26 = auVar14._8_8_;
  uVar34 = VectorAdd(uVar27,uVar26,4);
  uVar37 = VectorAdd(uVar35,uVar20,4);
  uVar31 = VectorSub(uVar24,uVar21,4);
  uVar20 = VectorSub(uVar20,uVar35,4);
  uVar21 = VectorSub(uVar27,uVar26,4);
  uVar24 = VectorAdd(uVar36,uVar23,4);
  uVar33 = VectorSub(uVar22,uVar26,4);
  uVar23 = VectorSub(uVar23,uVar36,4);
  uVar26 = VectorShiftLeft(uVar29,0xd,0x20,0);
  uVar29 = VectorShiftLeft(uVar30,0xd,0x20,0);
  uVar30 = VectorShiftLeft(uVar34,0xd,0x20,0);
  uVar27 = VectorAdd(uVar18,uVar37,4);
  uVar35 = VectorSub(uVar20,uVar35,4);
  uVar37 = VectorSub(uVar37,uVar18,4);
  uVar18 = VectorAdd(uVar17,uVar24,4);
  uVar19 = VectorSub(uVar31,uVar19,4);
  uVar29 = VectorAdd(uVar29,uVar15,4);
  uVar26 = VectorAdd(uVar26,uVar15,4);
  uVar34 = VectorAdd(uVar30,uVar16,4);
  uVar15 = VectorSub(uVar21,uVar22,4);
  uVar20 = VectorSub(uVar23,uVar36,4);
  uVar22 = VectorShiftLeft(uVar33,0xd,0x20,0);
  uVar21 = VectorShiftLeft(uVar19,2,0x20,0);
  uVar31 = VectorAdd(uVar22,uVar16,4);
  uVar16 = VectorSub(uVar24,uVar17,4);
  uVar33 = VectorShiftRight(uVar35,0xb);
  uVar19 = VectorAdd(uVar29,uVar27,4);
  uVar30 = VectorAdd(uVar26,uVar37,4);
  uVar23 = VectorAdd(uVar34,uVar18,4);
  uVar24 = VectorSub(uVar27,uVar29,4);
  uVar26 = VectorSub(uVar37,uVar26,4);
  uVar22 = VectorSub(uVar18,uVar34,4);
  uVar17 = VectorShiftLeft(uVar15,2,0x20,0);
  uVar15 = VectorShiftRight(uVar20,0xb);
  VectorShiftRight(uVar19,0xb);
  uVar19 = VectorAdd(uVar31,uVar16,4);
  VectorShiftRight(uVar24,0xb);
  uVar16 = VectorSub(uVar16,uVar31,4);
  VectorAdd(uVar21,uVar33,4);
  VectorShiftRight(uVar30,0xb);
  VectorSub(uVar33,uVar21,4);
  VectorShiftRight(uVar26,0xb);
  VectorAdd(uVar17,uVar15,4);
  VectorShiftRight(uVar23,0xb);
  VectorShiftRight(uVar22,0xb);
  VectorSub(uVar15,uVar17,4);
  VectorShiftRight(uVar19,0xb);
  VectorShiftRight(uVar16,0xb);
  piVar12 = (int *)(param_4 + -4);
  puVar7 = local_a0;
  do {
    iVar3 = *(int *)(puVar7 + -0x14);
    iVar5 = (*(int *)(puVar7 + -0x18) + 0x10) * 0x2000;
    iVar13 = *(int *)(puVar7 + -4);
    iVar6 = iVar5 + *(int *)(puVar7 + -8) * 0x16a1;
    iVar5 = iVar5 + *(int *)(puVar7 + -8) * -0x2d42;
    iVar9 = (iVar3 + iVar13) * 0xbb6;
    iVar1 = iVar6 + *(int *)(puVar7 + -0x10) * 0x2731;
    iVar6 = iVar6 + *(int *)(puVar7 + -0x10) * -0x2731;
    iVar4 = (iVar3 - *(int *)(puVar7 + -0xc)) - iVar13;
    iVar10 = iVar9 + (iVar3 + *(int *)(puVar7 + -0xc)) * 0x2000;
    piVar12 = piVar12 + 1;
    iVar2 = *piVar12;
    iVar3 = *(int *)(puVar7 + -0xc);
    *(undefined1 *)(iVar2 + param_5) =
         *(undefined1 *)(iVar8 + ((iVar1 + iVar10 & 0xfffffffU) >> 0x12));
    iVar2 = iVar2 + param_5;
    iVar9 = iVar9 + (iVar13 - iVar3) * 0x2000;
    *(undefined1 *)(iVar2 + 5) = *(undefined1 *)(iVar8 + ((iVar1 - iVar10 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar2 + 1) =
         *(undefined1 *)(iVar8 + ((iVar5 + iVar4 * 0x2000 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar2 + 4) =
         *(undefined1 *)(iVar8 + ((iVar5 + iVar4 * -0x2000 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar2 + 2) = *(undefined1 *)(iVar8 + ((iVar6 + iVar9 & 0xfffffffU) >> 0x12));
    *(undefined1 *)(iVar2 + 3) = *(undefined1 *)(iVar8 + ((iVar6 - iVar9 & 0xfffffffU) >> 0x12));
    puVar7 = puVar7 + 0x18;
  } while (piVar12 != (int *)(param_4 + 0x14));
  return;
}
