// 功能：实现 jinit_merged_upsampler：处理相关业务逻辑；调用 FUN_00040654、FUN_00040670、SUB168、VectorMultiplyAccumulate、VectorMultiply，操作全局量 LAB_0002e010_1、DAT_0004068d，根据条件分支处理，包含循环遍历。
// 名称：jinit_merged_upsampler
// 地址：0x2fbfc
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

void jinit_merged_upsampler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];

  puVar3 = (undefined4 *)
           (*(code *)**(undefined4 **)(param_1 + 4))
                     (param_1,1,0x30,(code *)**(undefined4 **)(param_1 + 4),param_4);
  iVar6 = *(int *)(param_1 + 0x70);
  iVar10 = *(int *)(param_1 + 0x78);
  iVar7 = *(int *)(param_1 + 0x138);
  *(undefined4 **)(param_1 + 0x1c4) = puVar3;
  *puVar3 = &LAB_0002e010_1;
  puVar3[10] = iVar10 * iVar6;
  puVar3[2] = 0;
  if (iVar7 == 2) {
    puVar3[1] = 0x2fb49;
    iVar6 = FUN_00040654();
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_1 + 0x2c);
      puVar3[3] = 0x2e80d;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x2c);
      puVar3[3] = &DAT_0004068d;
    }
    if (iVar6 == 0x10) {
      if (*(int *)(param_1 + 0x58) == 0) {
        puVar3[3] = 0x2f691;
      }
      else {
        puVar3[3] = 0x2f885;
      }
    }
    uVar4 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,puVar3[10]);
    puVar3[8] = uVar4;
  }
  else {
    puVar3[1] = 0x2e021;
    iVar6 = FUN_00040670();
    if (iVar6 == 0) {
      iVar6 = *(int *)(param_1 + 0x2c);
      puVar3[3] = 0x2e049;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x2c);
      puVar3[3] = &DAT_00040691;
    }
    if (iVar6 == 0x10) {
      if (*(int *)(param_1 + 0x58) == 0) {
        puVar3[3] = 0x2f395;
      }
      else {
        puVar3[3] = 0x2f4e5;
      }
    }
    puVar3[8] = 0;
  }
  iVar15 = *(int *)(param_1 + 0x1c4);
  uVar4 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x400);
  pcVar11 = (code *)**(undefined4 **)(param_1 + 4);
  *(undefined4 *)(iVar15 + 0x10) = uVar4;
  uVar4 = (*pcVar11)(param_1,1,0x400);
  pcVar11 = (code *)**(undefined4 **)(param_1 + 4);
  *(undefined4 *)(iVar15 + 0x14) = uVar4;
  uVar4 = (*pcVar11)(param_1,1,0x400);
  pcVar11 = (code *)**(undefined4 **)(param_1 + 4);
  *(undefined4 *)(iVar15 + 0x18) = uVar4;
  iVar6 = (*pcVar11)(param_1,1,0x400);
  iVar13 = *(int *)(iVar15 + 0x10);
  iVar10 = *(int *)(iVar15 + 0x18);
  iVar7 = *(int *)(iVar15 + 0x14);
  uVar12 = (iVar13 + 0xf) - iVar10;
  if (0x1e < uVar12) {
    uVar12 = (iVar13 + 0xf) - iVar7;
  }
  *(int *)(iVar15 + 0x1c) = iVar6;
  iVar15 = iVar6 + 0xf;
  if ((uint)(iVar15 - iVar10) < 0x1f ||
      ((uint)(iVar15 - iVar7) < 0x1f ||
      ((uint)(iVar15 - iVar13) < 0x1f || ((uint)((iVar7 + 0xf) - iVar10) < 0x1f || uVar12 < 0x1f))))
  {
    piVar14 = (int *)(iVar13 + -4);
    piVar8 = (int *)(iVar7 + -4);
    piVar9 = (int *)(iVar10 + -4);
    piVar5 = (int *)(iVar6 + -4);
    iVar13 = 0x2c8d00;
    iVar10 = 0x5b6900;
    iVar7 = -0xe25100;
    iVar6 = -0xb2f480;
    do {
      iVar15 = iVar6 >> 0x10;
      iVar6 = iVar6 + 0x166e9;
      piVar14 = piVar14 + 1;
      *piVar14 = iVar15;
      piVar8 = piVar8 + 1;
      *piVar8 = iVar7 >> 0x10;
      piVar9 = piVar9 + 1;
      *piVar9 = iVar10;
      piVar5 = piVar5 + 1;
      *piVar5 = iVar13;
      iVar7 = iVar7 + 0x1c5a2;
      iVar10 = iVar10 + -0xb6d2;
      iVar13 = iVar13 + -0x581a;
    } while (iVar6 != 0xb3f480);
    return;
  }
  auVar1._8_8_ = SUB168((undefined1  [16])0x0,8);
  auVar1._0_8_ = 0x400000004;
  auVar23._8_8_ = 0xffffff83ffffff82;
  auVar23._0_8_ = 0xffffff81ffffff80;
  iVar15 = 0;
  do {
    puVar19 = (undefined8 *)(iVar13 + iVar15);
    puVar18 = (undefined8 *)(iVar7 + iVar15);
    puVar17 = (undefined8 *)(iVar10 + iVar15);
    puVar16 = (undefined8 *)(iVar6 + iVar15);
    auVar20._8_8_ = 0x166e9000166e9;
    auVar20._0_8_ = 0x166e9000166e9;
    auVar21 = VectorMultiplyAccumulate(auVar23,auVar20,4,0);
    iVar15 = iVar15 + 0x10;
    auVar22._8_8_ = 0x1c5a20001c5a2;
    auVar22._0_8_ = 0x1c5a20001c5a2;
    auVar20 = VectorMultiplyAccumulate(auVar23,auVar22,4,0);
    auVar24._8_8_ = 0xffff492effff492e;
    auVar24._0_8_ = 0xffff492effff492e;
    auVar25 = VectorMultiply(auVar23,auVar24,4);
    auVar2._8_8_ = 0xffffa7e6ffffa7e6;
    auVar2._0_8_ = 0xffffa7e6ffffa7e6;
    auVar24 = VectorMultiplyAccumulate(auVar23,auVar2,4,0);
    auVar22 = VectorSignedFixedToFloat(auVar21,0x10);
    auVar20 = VectorSignedFixedToFloat(auVar20,0x10);
    auVar23 = VectorAdd(auVar23,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
    *puVar19 = auVar22._0_8_;
    puVar19[1] = auVar22._8_8_;
    *puVar18 = auVar20._0_8_;
    puVar18[1] = auVar20._8_8_;
    *puVar17 = auVar25._0_8_;
    puVar17[1] = auVar25._8_8_;
    *puVar16 = auVar24._0_8_;
    puVar16[1] = auVar24._8_8_;
  } while (iVar15 != 0x400);
  return;
}
