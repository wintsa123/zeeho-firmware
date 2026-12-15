// 功能：处理四阶矩阵的投影旋转；重置签名后得到的浮点参数位置尚未确认。
// 名称：projectedRotate
// 地址：0x41bb7168
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41bb740c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QMatrix4x4::projectedRotate(float, float, float, float) */

void QMatrix4x4::projectedRotate(float *param_1)

{
  int iVar1;
  float fVar2;
  undefined4 in_fpscr;
  byte bVar3;
  undefined8 in_d0;
  undefined8 in_d1;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float local_90;
  float local_8c [2];
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;

  fVar6 = (float)in_d0;
  bVar3 = (byte)((uint)in_fpscr >> 0x18) & 0xf;
  fVar2 = (float)((ulonglong)in_d0 >> 0x20);
  fVar5 = (float)in_d1;
  fVar8 = (float)((ulonglong)in_d1 >> 0x20);
  if (fVar6 == 0.0) {
    return;
  }
  if ((fVar6 == 90.0) || (fVar6 == -270.0)) {
    fVar6 = 1.0;
LAB_41bb72d6:
    fVar7 = 0.0;
  }
  else {
    if ((fVar6 == -90.0) || (fVar6 == 270.0)) {
      fVar6 = -1.0;
      goto LAB_41bb72d6;
    }
    if ((fVar6 == 180.0) || (fVar6 == -180.0)) {
      fVar6 = 0.0;
      fVar7 = -1.0;
    }
    else {
      sincosf((fVar6 * 3.1415927) / 180.0,local_8c,&local_90);
      fVar6 = local_8c[0];
      fVar7 = local_90;
    }
  }
  bVar3 = bVar3 & 0xf;
  if (fVar2 == 0.0) {
    if (fVar5 == 0.0) {
      if (fVar8 == 0.0) {
LAB_41bb73ec:
        dVar10 = (double)fVar5;
        dVar11 = (double)fVar2;
        dVar9 = (double)fVar8;
        dVar13 = dVar10 * dVar10 + dVar11 * dVar11 + dVar9 * dVar9;
        iVar1 = FUN_41bb6260(SUB84(dVar13,0),fVar2,0);
        if (iVar1 == 0) {
          if (NAN(dVar13)) {
            dVar12 = -dVar13;
          }
          else {
            dVar12 = dVar13;
          }
          if (1e-12 < dVar12) {
            dVar13 = sqrt(dVar13);
            fVar2 = (float)(dVar11 / dVar13);
            fVar5 = (float)(dVar10 / dVar13);
            fVar8 = (float)(dVar9 / dVar13);
          }
        }
        local_64 = 0;
        local_54 = 0;
        local_60 = 0;
        local_50 = 0;
        local_7c = 0;
        local_6c = 0;
        local_4c = 0;
        local_58 = 0;
        local_44 = 0x1f;
        local_5c = 0x3f800000;
        local_48 = 0x3f800000;
        fVar4 = 1.0 - fVar7;
        local_84 = fVar7 + fVar2 * fVar2 * fVar4;
        local_80 = fVar2 * fVar5 * fVar4;
        local_74 = local_80 - fVar8 * fVar6;
        local_80 = local_80 + fVar8 * fVar6;
        local_70 = fVar7 + fVar5 * fVar5 * fVar4;
        local_78 = (fVar2 * fVar8 * fVar4 - fVar5 * fVar6) * -0.0009765625;
        local_68 = (fVar2 * fVar6 + fVar5 * fVar8 * fVar4) * -0.0009765625;
        FUN_41bb8a8e(param_1,&local_84);
        return;
      }
      fVar2 = (float)((uint)param_1[0x10] | 4);
      fVar5 = *param_1;
      if ((char)(bVar3 | (byte)(((uint)(fVar8 < 0.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar8 == 0.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.0 <= fVar8) << 0x1d) >> 0x18)) < '\0') {
        fVar6 = -fVar6;
      }
      *param_1 = param_1[4] * fVar6 + fVar7 * fVar5;
      param_1[4] = param_1[4] * fVar7 - fVar6 * fVar5;
      fVar5 = param_1[1];
      param_1[1] = param_1[5] * fVar6 + fVar7 * fVar5;
      param_1[5] = param_1[5] * fVar7 - fVar6 * fVar5;
      fVar5 = param_1[2];
      param_1[2] = param_1[6] * fVar6 + fVar7 * fVar5;
      param_1[6] = param_1[6] * fVar7 - fVar6 * fVar5;
      fVar5 = param_1[3];
      param_1[3] = param_1[7] * fVar6 + fVar7 * fVar5;
      param_1[7] = param_1[7] * fVar7 - fVar6 * fVar5;
      goto LAB_41bb72c8;
    }
    if (fVar8 != 0.0) goto LAB_41bb73ec;
    if ((char)(bVar3 | (byte)(((uint)(fVar5 < 0.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar5 == 0.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(0.0 <= fVar5) << 0x1d) >> 0x18)) < '\0') {
      fVar6 = -fVar6;
    }
    *param_1 = fVar7 * *param_1 + fVar6 * param_1[0xc] * 0.0009765625;
    param_1[1] = fVar7 * param_1[1] + fVar6 * param_1[0xd] * 0.0009765625;
    param_1[2] = fVar7 * param_1[2] + fVar6 * param_1[0xe] * 0.0009765625;
    param_1[3] = fVar7 * param_1[3] + fVar6 * param_1[0xf] * 0.0009765625;
  }
  else {
    if ((fVar5 != 0.0) || (fVar8 != 0.0)) goto LAB_41bb73ec;
    if ((char)(bVar3 | (byte)(((uint)(fVar2 < 0.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar2 == 0.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(0.0 <= fVar2) << 0x1d) >> 0x18)) < '\0') {
      fVar6 = -fVar6;
    }
    param_1[4] = fVar7 * param_1[4] - fVar6 * param_1[0xc] * 0.0009765625;
    param_1[5] = fVar7 * param_1[5] - fVar6 * param_1[0xd] * 0.0009765625;
    param_1[6] = fVar7 * param_1[6] - fVar6 * param_1[0xe] * 0.0009765625;
    param_1[7] = fVar7 * param_1[7] - fVar6 * param_1[0xf] * 0.0009765625;
  }
  fVar2 = 4.34403e-44;
LAB_41bb72c8:
  param_1[0x10] = fVar2;
  return;
}
