// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 QImage::format、QImage::QImage、QImage::convertToFormat_helper、operator_new__、VectorFloatToSignedFixed，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4198fd64
// 地址：0x4198fd64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198fd64(int param_1,float *param_2,QImage *param_3,float *param_4,int param_5,
                 undefined4 *param_6,int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint in_fpscr;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int *local_f4;
  int local_f0;
  int local_e4;
  int *local_e0;
  QImage aQStack_c0 [16];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  int local_90;
  int local_8c;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  int local_50;
  int local_4c;

  iVar1 = QImage::format();
  if (iVar1 == 6) {
    QImage::QImage(aQStack_c0,param_3);
  }
  else {
    QImage::convertToFormat_helper(aQStack_c0,param_3,6,0);
  }
  uVar10 = param_8 * param_7;
  if (uVar10 < 0x1fffffff) {
    uVar2 = uVar10 * 4;
  }
  else {
    uVar2 = 0xffffffff;
  }
  pvVar3 = operator_new__(uVar2);
  for (iVar1 = 0; iVar1 < (int)uVar10; iVar1 = iVar1 + 1) {
    uVar16 = *param_6;
    param_6 = param_6 + 1;
    uVar16 = VectorFloatToSignedFixed(uVar16,0x20,0x10);
    *(undefined4 *)((int)pvVar3 + iVar1 * 4) = uVar16;
  }
  iVar1 = FUN_4195f6d2(param_4);
  if (iVar1 == 0) {
    local_a8 = param_4[2];
    local_a4 = param_4[3];
  }
  else {
    QImage::rect();
    FUN_41876aaa(&local_b0,&local_50);
  }
  local_b0 = *param_2;
  fVar19 = (float)VectorSignedToFloat(-(param_7 / 2),(byte)(in_fpscr >> 0x16) & 3);
  local_ac = param_2[1];
  fVar20 = (float)VectorSignedToFloat(-(param_8 / 2),(byte)(in_fpscr >> 0x16) & 3);
  fVar18 = (float)VectorSignedToFloat((param_7 + -1) / 2,(byte)(in_fpscr >> 0x16) & 3);
  fVar17 = (float)VectorSignedToFloat((param_8 + -1) / 2,(byte)(in_fpscr >> 0x16) & 3);
  local_98 = (fVar18 + local_a8) - fVar19;
  local_94 = (fVar17 + local_a4) - fVar20;
  local_a0 = fVar19 + local_b0;
  local_9c = fVar20 + local_ac;
  QRectF::toAlignedRect();
  QImage::rect();
  QRect::operator&((QRect *)&local_80,(QRect *)&local_90);
  local_108 = local_7c;
  iVar1 = FUN_4195f6d2(param_4);
  if (iVar1 == 0) {
    local_70 = *param_4;
    local_6c = param_4[1];
    local_68 = param_4[2];
    local_64 = param_4[3];
  }
  else {
    QImage::rect();
    FUN_41876aaa(&local_70,&local_50);
  }
  local_58 = (fVar18 + local_68) - fVar19;
  local_5c = fVar20 + local_6c;
  local_54 = (fVar17 + local_64) - fVar20;
  local_60 = local_70 + fVar19;
  QRectF::toAlignedRect();
  iVar1 = QImage::scanLine((int)aQStack_c0);
  iVar4 = QImage::scanLine(param_1);
  local_110 = (local_7c - local_8c) + local_4c + param_8 + -(param_8 / 2);
  for (; local_108 <= local_74; local_108 = local_108 + 1) {
    uVar10 = QImage::bytesPerLine();
    iVar8 = param_8 - local_110;
    if (-1 < local_110 - param_8) {
      iVar8 = 0;
    }
    local_f4 = (int *)(iVar4 + (local_108 * (uVar10 >> 2) + local_80) * 4 + -4);
    local_10c = -(param_7 / 2) + (local_80 - local_90) + local_50;
    for (local_104 = local_80; local_104 <= local_78; local_104 = local_104 + 1) {
      iVar5 = QImage::height();
      if (local_110 < iVar5) {
        local_e4 = param_8;
      }
      else {
        iVar5 = QImage::height();
        local_e4 = (param_8 - (local_110 - iVar5)) + -1;
      }
      iVar5 = QImage::width();
      if (param_7 + local_10c < iVar5) {
        iVar5 = param_7;
      }
      else {
        iVar5 = QImage::width();
        iVar5 = (param_7 - ((param_7 + local_10c) - iVar5)) + -1;
      }
      iVar11 = 0;
      iVar12 = 0;
      iVar13 = 0;
      local_100 = 0;
      if (local_10c < 0) {
        iVar14 = -local_10c;
      }
      else {
        iVar14 = 0;
      }
      local_f0 = param_7 * iVar8 + iVar14;
      for (iVar9 = iVar8; iVar9 < local_e4; iVar9 = iVar9 + 1) {
        uVar10 = QImage::bytesPerLine();
        puVar6 = (uint *)(iVar1 + ((iVar9 + (local_110 - param_8)) * (uVar10 >> 2) +
                                  iVar14 + local_10c) * 4);
        puVar15 = puVar6 + (iVar5 - iVar14);
        local_e0 = (int *)((int)pvVar3 + local_f0 * 4);
        for (; puVar6 < puVar15; puVar6 = puVar6 + 1) {
          iVar7 = *local_e0;
          uVar10 = *puVar6;
          iVar11 = iVar7 * (uVar10 >> 0x18) + iVar11;
          local_100 = iVar7 * ((uVar10 & 0xffffff) >> 0x10) + local_100;
          iVar13 = iVar7 * ((uVar10 & 0xffff) >> 8) + iVar13;
          iVar12 = iVar7 * (uVar10 & 0xff) + iVar12;
          local_e0 = local_e0 + 1;
        }
        local_f0 = local_f0 + param_7;
      }
      iVar5 = UnsignedSaturate(iVar13 >> 0x10,8);
      UnsignedDoesSaturate(iVar13 >> 0x10,8);
      iVar13 = UnsignedSaturate(iVar12 >> 0x10,8);
      UnsignedDoesSaturate(iVar12 >> 0x10,8);
      iVar12 = UnsignedSaturate(iVar11 >> 0x10,8);
      UnsignedDoesSaturate(iVar11 >> 0x10,8);
      iVar11 = UnsignedSaturate(local_100 >> 0x10,8);
      UnsignedDoesSaturate(local_100 >> 0x10,8);
      if (param_5 == 3) {
        iVar5 = iVar11 * 0x10000 + iVar12 * 0x1000000 + iVar5 * 0x100;
      }
      else {
        iVar14 = 0xff - iVar12;
        uVar10 = local_f4[1];
        iVar13 = iVar13 + ((int)((uVar10 & 0xff) * iVar14) >> 8);
        iVar5 = (iVar12 + ((int)(iVar14 * (uVar10 >> 0x18)) >> 8)) * 0x1000000 +
                (iVar11 + ((int)(iVar14 * ((uVar10 & 0xffffff) >> 0x10)) >> 8)) * 0x10000 +
                (iVar5 + ((int)(iVar14 * ((uVar10 & 0xffff) >> 8)) >> 8)) * 0x100;
      }
      local_f4 = local_f4 + 1;
      *local_f4 = iVar13 + iVar5;
      local_10c = local_10c + 1;
    }
    local_110 = local_110 + 1;
  }
  operator_delete__(pvVar3);
  QImage::~QImage(aQStack_c0);
  return;
}
