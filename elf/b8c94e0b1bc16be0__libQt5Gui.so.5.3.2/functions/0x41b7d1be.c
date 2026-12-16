// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7defe、QTransform::mapRect、FUN_41b7df06、NAN、QPaintEngine::paintDevice，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b7d1be
// 地址：0x41b7d1be
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b7d1be(int param_1,QRectF *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  QRect *pQVar11;
  QPaintEngine *this;
  code *pcVar12;
  uint in_fpscr;
  uint uVar13;
  float extraout_s0;
  int extraout_s0_00;
  int extraout_s0_01;
  int extraout_s0_02;
  int extraout_s0_03;
  float extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  float extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s2_03;
  float extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  undefined4 extraout_s3_03;
  float fVar14;
  float fVar15;
  uint local_7c;
  int local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;

  this = *(QPaintEngine **)(param_1 + 8);
  local_60 = *(float *)param_2;
  local_5c = *(float *)(param_2 + 4);
  local_58 = *(float *)(param_2 + 8);
  local_54 = *(float *)(param_2 + 0xc);
  if (*(int *)(param_1 + 0x364) != 0) {
    iVar4 = FUN_41b7defe(this);
    QTransform::mapRect((QTransform *)(iVar4 + 0x6c),param_2);
    local_60 = extraout_s0;
    local_5c = extraout_s1;
    local_58 = extraout_s2;
    local_54 = extraout_s3;
  }
  iVar4 = FUN_41b7df06(param_1);
  fVar15 = local_58;
  if (iVar4 == 0) {
    uVar1 = in_fpscr & 0xfffffff | (uint)(local_60 < 0.0) << 0x1f;
    uVar13 = uVar1 | (uint)NAN(local_60) << 0x1c;
    if (((byte)(uVar1 >> 0x1f) == ((byte)(uVar13 >> 0x1c) & 1)) &&
       (uVar1 = in_fpscr & 0xfffffff | (uint)(local_5c < 0.0) << 0x1f,
       uVar13 = uVar1 | (uint)NAN(local_5c) << 0x1c,
       (byte)(uVar1 >> 0x1f) == ((byte)(uVar13 >> 0x1c) & 1))) {
      QPaintEngine::paintDevice(this);
      uVar6 = FUN_41b70f0e();
      fVar3 = local_54;
      fVar14 = (float)VectorSignedToFloat(uVar6,(byte)(uVar13 >> 0x16) & 3);
      uVar1 = uVar13 & 0xfffffff | (uint)(fVar14 < fVar15) << 0x1f;
      uVar13 = uVar1 | (uint)(NAN(fVar14) || NAN(fVar15)) << 0x1c;
      if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar13 >> 0x1c) & 1)) {
        QPaintEngine::paintDevice(this);
        uVar6 = FUN_41b70f16();
        fVar15 = (float)VectorSignedToFloat(uVar6,(byte)(uVar13 >> 0x16) & 3);
        uVar1 = uVar13 & 0xfffffff | (uint)(fVar15 < fVar3) << 0x1f;
        uVar13 = uVar1 | (uint)(NAN(fVar15) || NAN(fVar3)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) == ((byte)(uVar13 >> 0x1c) & 1)) {
          FUN_41b7ccd0(*(undefined4 *)(param_1 + 0x344));
          if (param_4 == 0) {
            piVar5 = (int *)QBlittablePlatformPixmap::blittable();
            (**(code **)(*piVar5 + 8))(piVar5,(QRectF *)&local_60,param_3);
            return;
          }
          piVar5 = (int *)QBlittablePlatformPixmap::blittable();
          pcVar12 = *(code **)(*piVar5 + 0x10);
          iVar4 = FUN_41b7defe(this);
          uVar6 = QPaintEngineState::compositionMode((QPaintEngineState *)(iVar4 + 4));
          (*pcVar12)(piVar5,(QRectF *)&local_60,param_3,uVar6);
          return;
        }
      }
    }
    QPaintEngine::paintDevice(this);
    uVar6 = FUN_41b70f0e();
    QPaintEngine::paintDevice(this);
    uVar10 = FUN_41b70f16();
    local_48 = VectorSignedToFloat(uVar6,(byte)(uVar13 >> 0x16) & 3);
    local_50 = 0;
    local_4c = 0;
    local_44 = VectorSignedToFloat(uVar10,(byte)(uVar13 >> 0x16) & 3);
    FUN_41b7ccd0(*(undefined4 *)(param_1 + 0x344));
    if (param_4 != 0) {
      piVar5 = (int *)QBlittablePlatformPixmap::blittable();
      pcVar12 = *(code **)(*piVar5 + 0x10);
      QRectF::operator&((QRectF *)&local_50,(QRectF *)&local_60);
      local_40 = extraout_s0_03;
      local_3c = extraout_s1_03;
      local_38 = extraout_s2_03;
      local_34 = extraout_s3_03;
      iVar4 = FUN_41b7defe(this);
      uVar6 = QPaintEngineState::compositionMode((QPaintEngineState *)(iVar4 + 4));
      (*pcVar12)(piVar5,&local_40,param_3,uVar6);
      return;
    }
    piVar5 = (int *)QBlittablePlatformPixmap::blittable();
    pcVar12 = *(code **)(*piVar5 + 8);
    QRectF::operator&((QRectF *)&local_50,(QRectF *)&local_60);
    local_40 = extraout_s0_02;
    local_3c = extraout_s1_02;
    local_38 = extraout_s2_02;
    local_34 = extraout_s3_02;
  }
  else {
    bVar2 = *(byte *)(iVar4 + 0x38);
    local_7c = bVar2 & 2;
    if ((bVar2 & 2) == 0) {
      if (-1 < (int)((uint)bVar2 << 0x1d)) {
        return;
      }
      QRegion::rects();
      for (; (int)local_7c < *(int *)(local_64 + 4); local_7c = local_7c + 1) {
        pQVar11 = (QRect *)(*(int *)(local_64 + 0xc) + local_7c * 0x10 + local_64);
        iVar4 = FUN_41ad8038(local_60);
        iVar7 = FUN_41ad8038(local_5c);
        iVar8 = FUN_41ad8038(local_58);
        iVar9 = FUN_41ad8038(local_54);
        local_38 = iVar4 + iVar8 + -1;
        local_34 = iVar9 + iVar7 + -1;
        local_40 = iVar4;
        local_3c = iVar7;
        QRect::operator&((QRect *)&local_50,pQVar11);
        if ((local_50 <= local_48) && (local_4c <= local_44)) {
          FUN_41b7ccd0(*(undefined4 *)(param_1 + 0x344));
          if (param_4 == 0) {
            piVar5 = (int *)QBlittablePlatformPixmap::blittable();
            pcVar12 = *(code **)(*piVar5 + 8);
            FUN_41afc2d0(&local_40,(QRect *)&local_50);
            (*pcVar12)(piVar5,&local_40,param_3);
          }
          else {
            piVar5 = (int *)QBlittablePlatformPixmap::blittable();
            pcVar12 = *(code **)(*piVar5 + 0x10);
            FUN_41afc2d0(&local_40,(QRect *)&local_50);
            iVar4 = FUN_41b7defe(this);
            uVar6 = QPaintEngineState::compositionMode((QPaintEngineState *)(iVar4 + 4));
            (*pcVar12)(piVar5,&local_40,param_3,uVar6);
          }
        }
      }
      FUN_41b7e038(&local_64);
      return;
    }
    FUN_41b7ccd0(*(undefined4 *)(param_1 + 0x344));
    if (param_4 != 0) {
      piVar5 = (int *)QBlittablePlatformPixmap::blittable();
      pcVar12 = *(code **)(*piVar5 + 0x10);
      FUN_41afc2d0((QRectF *)&local_50,iVar4 + 0x24);
      QRectF::operator&((QRectF *)&local_60,(QRectF *)&local_50);
      local_40 = extraout_s0_00;
      local_3c = extraout_s1_00;
      local_38 = extraout_s2_00;
      local_34 = extraout_s3_00;
      iVar4 = FUN_41b7defe(this);
      uVar6 = QPaintEngineState::compositionMode((QPaintEngineState *)(iVar4 + 4));
      (*pcVar12)(piVar5,&local_40,param_3,uVar6);
      return;
    }
    piVar5 = (int *)QBlittablePlatformPixmap::blittable();
    pcVar12 = *(code **)(*piVar5 + 8);
    FUN_41afc2d0((QRectF *)&local_50,iVar4 + 0x24);
    QRectF::operator&((QRectF *)&local_60,(QRectF *)&local_50);
    local_40 = extraout_s0_01;
    local_3c = extraout_s1_01;
    local_38 = extraout_s2_01;
    local_34 = extraout_s3_01;
  }
  (*pcVar12)(piVar5,&local_40,param_3);
  return;
}
