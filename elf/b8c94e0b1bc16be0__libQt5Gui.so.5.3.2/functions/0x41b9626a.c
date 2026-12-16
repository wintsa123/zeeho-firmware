// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::elementCount、FUN_41b93b56、FUN_41b9814a、FUN_41b97e7a、QPainterPath::elementAt，操作全局量 LAB_41b96368、LAB_41b9646e，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b9626a
// 地址：0x41b9626a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b9626a(int param_1,QPainterPath *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  int iVar7;
  float fVar8;
  float fVar9;
  uint in_fpscr;
  undefined4 extraout_s0;
  float fVar10;
  float extraout_s0_00;
  undefined4 extraout_s1;
  undefined8 uVar11;
  float extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float extraout_s3;
  float fVar12;
  float extraout_s3_00;
  float local_d8;
  int local_d4;
  int local_d0;
  undefined8 local_b4;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;

  iVar7 = 0;
  local_d4 = *(int *)(param_1 + 0x10);
  fVar9 = 0.0;
  local_d0 = 0;
  fVar8 = 0.0;
  do {
    iVar3 = QPainterPath::elementCount(param_2);
    if (iVar3 <= iVar7) {
      if ((local_d0 != 0) && (fVar9 != fVar8)) {
        iVar7 = FUN_41b93b56(*(int *)(param_1 + 8) + (int)fVar8 * 8,
                             *(int *)(param_1 + 8) + (int)fVar9 * 8);
        if (iVar7 == 0) {
          local_58 = *(float *)(param_1 + 0x24);
          local_4c = -NAN;
          local_48 = 0;
          local_44 = 0;
          local_40 = 0;
          local_3c = 0;
          local_54 = fVar8;
          local_50 = fVar9;
          FUN_41b9814a(param_1 + 0xc,&local_58);
        }
      }
      for (; local_d4 < *(int *)(param_1 + 0x10); local_d4 = local_d4 + 1) {
        FUN_41b97e7a(param_1,local_d4);
        iVar7 = *(int *)(param_1 + 0x14) + local_d4 * 0x20;
        if (extraout_s2_00 < extraout_s0_00) {
          fVar9 = extraout_s0_00;
          fVar8 = extraout_s2_00;
        }
        else {
          fVar9 = extraout_s2_00;
          fVar8 = extraout_s0_00;
        }
        if (extraout_s3_00 < extraout_s1_00) {
          fVar12 = extraout_s3_00;
        }
        else {
          fVar12 = extraout_s1_00;
        }
        *(float *)(iVar7 + 0x10) = fVar8;
        fVar10 = extraout_s3_00;
        if (extraout_s3_00 < extraout_s1_00) {
          fVar10 = extraout_s1_00;
        }
        *(float *)(iVar7 + 0x14) = fVar12;
        *(float *)(iVar7 + 0x18) = fVar9 - fVar8;
        *(float *)(iVar7 + 0x1c) = fVar10 - fVar12;
        local_58 = extraout_s0_00;
        local_54 = extraout_s1_00;
        local_50 = extraout_s2_00;
        local_4c = extraout_s3_00;
      }
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      return;
    }
    local_d8 = *(float *)(param_1 + 4);
    local_b4._0_4_ = 0.0;
    local_b4._4_4_ = 0.0;
    QPainterPath::elementAt((int)&local_58);
    QPainterPath::elementAt((int)&local_58);
    local_b4._0_4_ = local_58;
    local_b4._4_4_ = local_54;
    if ((iVar7 < 1) ||
       (iVar3 = FUN_41b93b56(*(int *)(param_1 + 8) + (int)fVar9 * 8,&local_b4), iVar3 == 0)) {
      FUN_41b75bd8(param_1);
    }
    else {
      local_d8 = fVar9;
    }
    QPainterPath::elementAt((int)&local_58);
    if (local_50 == 1.4013e-45) {
      local_58 = *(float *)(param_1 + 0x24);
      local_54 = fVar8;
      local_50 = local_d8;
LAB_41b96368:
      local_3c = 0;
      local_40 = 0;
      local_44 = 0;
      local_48 = 0;
      local_4c = -NAN;
      FUN_41b9814a(param_1 + 0xc,&local_58);
    }
    else {
      if (local_50 == 2.8026e-45) {
        iVar3 = *(int *)(param_1 + 8);
        QPainterPath::elementAt((int)&local_94);
        iVar7 = iVar7 + 2;
        local_ac = local_94;
        local_a8 = local_90;
        QPainterPath::elementAt((int)&local_88);
        local_a4 = local_88;
        local_a0 = local_84;
        QPainterPath::elementAt((int)&local_58);
        local_9c = local_58;
        local_98 = local_54;
        QBezier::fromPoints((QBezier *)&local_78,(QPointF *)(iVar3 + (int)fVar8 * 8),
                            (QPointF *)&local_ac,(QPointF *)&local_a4,(QPointF *)&local_9c);
        fVar10 = local_74;
        fVar12 = local_78;
        local_88 = local_70;
        local_84 = local_6c;
        local_58 = local_78;
        local_54 = local_74;
        iVar3 = FUN_41b93b56(&local_58,&local_88);
        local_88 = local_68;
        local_84 = local_64;
        iVar4 = FUN_41b93b56(&local_58);
        local_88 = local_60;
        local_84 = local_5c;
        iVar5 = FUN_41b93b56(&local_58);
        if (((iVar3 == 0) || (iVar4 == 0)) || (iVar5 == 0)) {
          local_58 = fVar12;
          local_54 = fVar10;
          local_88 = extraout_r2;
          local_84 = extraout_r3;
          iVar6 = FUN_41b93b56(&local_58,&local_88);
          if (iVar6 == 0) {
            if (iVar3 == 0) {
              if (iVar4 != 0) goto LAB_41b9646e;
            }
            else if ((iVar5 != 0) || (iVar4 != 0)) goto LAB_41b9642e;
LAB_41b96490:
            QBezier::bounds();
            fVar12 = extraout_s3;
            if (extraout_s3 <= extraout_s2) {
              fVar12 = extraout_s2;
            }
            fVar12 = fVar12 * 1.0466667;
            uVar1 = in_fpscr & 0xfffffff | (uint)(fVar12 < 64.0) << 0x1f |
                    (uint)(fVar12 == 64.0) << 0x1e;
            in_fpscr = uVar1 | (uint)NAN(fVar12) << 0x1c;
            bVar2 = (byte)(uVar1 >> 0x18);
            if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
              fVar12 = 64.0;
            }
            iVar3 = (int)fVar12;
            if (iVar3 < 3) {
              iVar3 = 3;
            }
            iVar4 = 1;
            fVar12 = (float)VectorSignedToFloat(iVar3 + -1,(byte)(in_fpscr >> 0x16) & 3);
            local_88 = extraout_s0;
            local_84 = extraout_s1;
            local_80 = extraout_s2;
            local_7c = extraout_s3;
            do {
              fVar10 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
              uVar11 = FUN_41b56cfe(fVar10 * (1.0 / fVar12),(QBezier *)&local_78);
              local_58 = *(float *)(param_1 + 0x24);
              fVar10 = *(float *)(param_1 + 4);
              local_48 = 0;
              local_4c = -NAN;
              local_44 = 0;
              local_40 = 0;
              local_3c = 0;
              local_54 = fVar8;
              local_50 = fVar10;
              local_b4 = uVar11;
              FUN_41b9814a(param_1 + 0xc,&local_58);
              FUN_41b75bd8(param_1,&local_b4);
              iVar4 = iVar4 + 1;
              fVar8 = fVar10;
            } while (iVar4 < iVar3 + -1);
            local_58 = *(float *)(param_1 + 0x24);
            local_50 = local_d8;
            local_54 = fVar10;
            goto LAB_41b96368;
          }
          if (iVar3 == 0) {
LAB_41b9646e:
            if (iVar5 == 0) goto LAB_41b96490;
          }
        }
LAB_41b9642e:
        local_58 = *(float *)(param_1 + 0x24);
        local_54 = fVar8;
        local_50 = local_d8;
        goto LAB_41b96368;
      }
      if (local_50 == 0.0) {
        if (local_d0 == 0) {
          local_d0 = 1;
          fVar9 = local_d8;
        }
        else {
          if (fVar9 != fVar8) {
            iVar3 = FUN_41b93b56(*(int *)(param_1 + 8) + (int)fVar8 * 8,
                                 *(int *)(param_1 + 8) + (int)fVar9 * 8);
            if (iVar3 != 0) {
              fVar9 = local_d8;
              local_d0 = iVar3;
              goto LAB_41b9636c;
            }
            local_58 = *(float *)(param_1 + 0x24);
            local_48 = 0;
            local_44 = 0;
            local_4c = -NAN;
            local_40 = 0;
            local_3c = 0;
            local_54 = fVar8;
            local_50 = fVar9;
            FUN_41b9814a(param_1 + 0xc,&local_58);
          }
          fVar9 = local_d8;
        }
      }
      else {
        local_d8 = fVar8;
      }
    }
LAB_41b9636c:
    iVar7 = iVar7 + 1;
    fVar8 = local_d8;
  } while( true );
}
