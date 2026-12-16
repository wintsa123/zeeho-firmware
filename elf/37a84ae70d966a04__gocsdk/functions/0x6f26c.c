// 功能：实现 WebRtcAecm_CalcLinearEnergiesNeon：处理相关业务逻辑；调用 undefined1、VectorMultiply、SUB168、VectorMultiplyAccumulate、VectorAdd，包含循环遍历，读写参数对象字段。
// 名称：WebRtcAecm_CalcLinearEnergiesNeon
// 地址：0x6f26c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: register */

void WebRtcAecm_CalcLinearEnergiesNeon
               (int param_1,undefined8 *param_2,undefined8 *param_3,int *param_4,int *param_5,
               int *param_6)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined1 (*pauVar6) [16];
  undefined1 (*pauVar7) [16];
  int iVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];

  auVar10 = (undefined1  [16])0x0;
  pauVar7 = *(undefined1 (**) [16])(param_1 + 0x3e60);
  puVar5 = *(undefined8 **)(param_1 + 0x3e64);
  pauVar6 = pauVar7 + 8;
  puVar4 = param_2;
  puVar9 = param_3;
  auVar11 = auVar10;
  do {
    uVar13 = *puVar4;
    uVar14 = puVar4[1];
    puVar4 = puVar4 + 2;
    auVar16 = VectorMultiply(SUB168(*pauVar7,0),uVar13,2,1);
    auVar12 = VectorMultiply(SUB168(*pauVar7,8),uVar14,2,1);
    pauVar7 = pauVar7 + 1;
    uVar15 = puVar5[1];
    VectorMultiplyAccumulate(*puVar5,uVar13,2,1);
    puVar5 = puVar5 + 2;
    auVar10 = VectorAdd(auVar10,uVar13,2,1);
    auVar11 = VectorAdd(auVar11,auVar16,4);
    *puVar9 = auVar16._0_8_;
    puVar9[1] = auVar16._8_8_;
    auVar10 = VectorAdd(auVar10,uVar14,2,1);
    auVar11 = VectorAdd(auVar11,auVar12,4);
    auVar16 = VectorMultiplyAccumulate(uVar15,uVar14,2,1);
    puVar9[2] = auVar12._0_8_;
    puVar9[3] = auVar12._8_8_;
    puVar9 = puVar9 + 4;
  } while (pauVar6 != pauVar7);
  uVar3 = (uint)*(ushort *)(param_2 + 0x10);
  uVar13 = VectorAdd(auVar10._8_8_,auVar10._0_8_,4);
  uVar15 = VectorAdd(auVar11._8_8_,auVar11._0_8_,4);
  uVar14 = VectorAdd(auVar16._8_8_,auVar16._0_8_,4);
  uVar13 = VectorPairwiseAdd(uVar13,uVar13,4);
  iVar8 = uVar3 * (int)*(short *)(*(int *)(param_1 + 0x3e60) + 0x80);
  uVar15 = VectorPairwiseAdd(uVar15,uVar15,4);
  uVar14 = VectorPairwiseAdd(uVar14,uVar14,4);
  *param_4 = (int)uVar13;
  iVar2 = *(int *)(param_1 + 0x3e64);
  *param_6 = (int)uVar15;
  *param_5 = (int)uVar14;
  *(int *)(param_3 + 0x20) = iVar8;
  sVar1 = *(short *)(iVar2 + 0x80);
  *param_6 = *param_6 + iVar8;
  *param_4 = *param_4 + uVar3;
  *param_5 = (int)sVar1 * uVar3 + *param_5;
  return;
}
