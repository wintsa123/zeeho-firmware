// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、QPainter::fillRect、QPainter::pen、QPen::style、QTransform::type，操作全局量 LAB_41b8e6e2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b8e5a0
// 地址：0x41b8e5a0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b8e5a0(undefined4 *param_1,float *param_2,int *param_3,undefined4 param_4)

{
  QPen *this;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  int extraout_r3_02;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  QPainter *this_00;
  uint in_fpscr;
  undefined4 uVar11;
  float extraout_s13;
  float extraout_s13_00;
  float extraout_s13_01;
  float extraout_s13_02;
  float fVar12;
  float extraout_s14;
  float extraout_s14_00;
  float extraout_s14_01;
  float extraout_s14_02;
  float extraout_s14_03;
  float extraout_s14_04;
  float extraout_s14_05;
  float extraout_s14_06;
  float fVar13;
  float fVar14;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  QTextFormat aQStack_64 [56];

  if (param_1[0x16] == 0) {
    return;
  }
  this_00 = (QPainter *)*param_1;
  if ((param_1[0x18] == 0) && (*(int *)(param_1[2] + 0xec) == 1)) {
    local_7c = *param_2;
    fVar13 = (float)VectorSignedToFloat(param_3[1],(byte)(in_fpscr >> 0x16) & 3);
    local_78 = param_2[1] - fVar13 * 0.015625;
    local_74 = (float)VectorSignedToFloat(param_3[2],(byte)(in_fpscr >> 0x16) & 3);
    local_70 = (float)VectorSignedToFloat(param_3[1] + *param_3,(byte)(in_fpscr >> 0x16) & 3);
    local_74 = local_74 * 0.015625;
    local_70 = local_70 * 0.015625;
    QPainter::fillRect(this_00,(QRectF *)&local_7c,(QBrush *)(param_1[2] + 0x28));
  }
  this = (QPen *)QPainter::pen(this_00);
  iVar1 = QPen::style(this);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1[2] + 0x38);
  if ((iVar1 == 0) && (iVar2 = QTransform::type((QTransform *)(param_1[2] + 0x6c)), 1 < iVar2)) {
    iVar9 = param_1[2];
    iVar2 = QTransform::type((QTransform *)(iVar9 + 0x6c));
    if (iVar2 < 8) {
      iVar2 = FUN_41b86240(*(undefined4 *)(iVar9 + 0x6c));
      fVar12 = 1.0;
      fVar13 = extraout_s13;
      if ((((((iVar2 != 0) &&
             (iVar2 = FUN_41b86240(*(float *)(iVar9 + 0x70) - 1.0), fVar13 = extraout_s13_00,
             fVar12 = extraout_s14, iVar2 != 0)) &&
            (iVar2 = FUN_41b86240(*(float *)(iVar9 + 0x74) + extraout_s14), fVar13 = extraout_s13_01
            , fVar12 = extraout_s14_00, iVar2 != 0)) &&
           (iVar2 = FUN_41b86240(*(undefined4 *)(iVar9 + 0x78)), fVar13 = extraout_s13_02,
           fVar12 = extraout_s14_01, iVar2 != 0)) ||
          (((iVar3 = FUN_41b86240(fVar13 + fVar12), iVar2 = extraout_r3, fVar13 = extraout_s14_02,
            iVar3 != 0 &&
            (iVar3 = FUN_41b86240(*(undefined4 *)(iVar9 + 0x70)), iVar2 = extraout_r3_00,
            fVar13 = extraout_s14_03, iVar3 != 0)) &&
           ((iVar3 = FUN_41b86240(*(undefined4 *)(iVar9 + 0x74)), iVar2 = extraout_r3_01,
            fVar13 = extraout_s14_04, iVar3 != 0 &&
            (iVar3 = FUN_41b86240(*(float *)(iVar9 + 0x78) + extraout_s14_04),
            iVar2 = extraout_r3_02, fVar13 = extraout_s14_05, iVar3 != 0)))))) ||
         (((iVar2 != 0 && (iVar2 = FUN_41b86240(*(float *)(iVar9 + 0x70) + fVar13), iVar2 != 0)) &&
          ((iVar2 = FUN_41b86240(*(float *)(iVar9 + 0x74) - extraout_s14_06), iVar2 != 0 &&
           (iVar2 = FUN_41b86240(*(undefined4 *)(iVar9 + 0x78)), iVar2 != 0)))))) goto LAB_41b8e6e2;
    }
    QPainter::setRenderHint(this_00,1);
  }
LAB_41b8e6e2:
  if (param_1[0x18] == 0) {
    FUN_41b88ca8(param_1,param_1[2]);
  }
  if (param_3[0x11] != 0) {
    iVar2 = param_3[0x12];
    if (*(int *)(iVar2 + 4) == 1) {
      iVar3 = 0;
      fVar12 = param_2[1];
      iVar9 = 0;
      uVar7 = param_3[3] & 1;
      fVar13 = fVar12;
      if (uVar7 != 0) {
        fVar13 = (float)param_3[2];
      }
      fVar14 = *param_2;
      uVar10 = (uint)*(byte *)(param_3[0xd] + 3);
      if (uVar7 != 0) {
        fVar13 = (float)VectorSignedFixedToFloat(fVar13,0x20,6);
        fVar14 = fVar14 + fVar13;
      }
      while( true ) {
        iVar5 = *(int *)(iVar2 + 0x88);
        iVar6 = *(int *)(iVar5 + 0xc) + uVar10 * 4;
        if (param_3[0x11] <= iVar3) break;
        uVar8 = *(uint *)(param_3[0xd] + iVar3 * 4);
        if (uVar10 != uVar8 >> 0x18) {
          FUN_41b18c7e(&local_7c,param_3,*(undefined4 *)(iVar5 + iVar6),iVar9,iVar3 - iVar9);
          local_74 = 0.0;
          for (iVar5 = iVar9; iVar5 < iVar3; iVar5 = iVar5 + 1) {
            *(uint *)(param_3[0xd] + iVar5 * 4) = *(uint *)(param_3[0xd] + iVar5 * 4) & 0xffffff;
            iVar6 = FUN_41b1d8d4(param_3 + 0xc);
            local_74 = (float)((int)local_74 + iVar6);
          }
          if (uVar7 != 0) {
            fVar13 = (float)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
            fVar14 = fVar14 - fVar13 * 0.015625;
          }
          local_84 = fVar14;
          local_80 = fVar12;
          (**(code **)(*(int *)param_1[0x16] + 0x44))((int *)param_1[0x16],&local_84,&local_7c);
          if (uVar7 == 0) {
            fVar13 = (float)VectorSignedToFloat(local_74,(byte)(in_fpscr >> 0x16) & 3);
            fVar14 = fVar14 + fVar13 * 0.015625;
          }
          for (; iVar9 < iVar3; iVar9 = iVar9 + 1) {
            *(uint *)(param_3[0xd] + iVar9 * 4) =
                 *(uint *)(param_3[0xd] + iVar9 * 4) | uVar10 << 0x18;
          }
          QTextFormat::~QTextFormat(aQStack_64);
          iVar9 = iVar3;
        }
        iVar3 = iVar3 + 1;
        uVar10 = uVar8 >> 0x18;
      }
      FUN_41b18c7e(&local_7c,param_3,*(undefined4 *)(iVar5 + iVar6),iVar9,iVar3 - iVar9);
      local_74 = 0.0;
      for (iVar2 = iVar9; iVar2 < iVar3; iVar2 = iVar2 + 1) {
        *(uint *)(param_3[0xd] + iVar2 * 4) = *(uint *)(param_3[0xd] + iVar2 * 4) & 0xffffff;
        iVar5 = FUN_41b1d8d4(param_3 + 0xc);
        local_74 = (float)((int)local_74 + iVar5);
      }
      if (uVar7 != 0) {
        fVar13 = (float)VectorSignedFixedToFloat(local_74,0x20,6);
        fVar14 = fVar14 - fVar13;
      }
      piVar4 = (int *)param_1[0x18];
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)param_1[0x16];
      }
      local_84 = fVar14;
      local_80 = fVar12;
      (**(code **)(*piVar4 + 0x44))(piVar4,&local_84,&local_7c);
      for (; iVar9 < iVar3; iVar9 = iVar9 + 1) {
        *(uint *)(param_3[0xd] + iVar9 * 4) = *(uint *)(param_3[0xd] + iVar9 * 4) | uVar10 << 0x18;
      }
      QTextFormat::~QTextFormat(aQStack_64);
    }
    else {
      piVar4 = (int *)param_1[0x18];
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)param_1[0x16];
      }
      (**(code **)(*piVar4 + 0x44))(piVar4,param_2,param_3);
    }
  }
  uVar11 = VectorSignedFixedToFloat(param_3[2],0x20,6);
  FUN_41b8d718(uVar11,this_00,param_2,param_3[0x12],param_4,param_3[5],param_3[3],param_3 + 6);
  iVar2 = param_1[2];
  if (iVar1 != *(int *)(iVar2 + 0x38)) {
    piVar4 = (int *)param_1[0x18];
    *(int *)(iVar2 + 0x38) = iVar1;
    if (piVar4 == (int *)0x0) {
      *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 0x200;
    }
    else {
      (**(code **)(*piVar4 + 0x90))();
    }
  }
  return;
}
