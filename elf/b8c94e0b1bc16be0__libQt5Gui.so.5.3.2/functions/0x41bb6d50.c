// 功能：处理四阶矩阵旋转运算；重置签名后得到的浮点参数位置尚未确认。
// 名称：rotate
// 地址：0x41bb6d50
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41bb7060 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* QMatrix4x4::rotate(float, float, float, float) */

void QMatrix4x4::rotate(float *param_1)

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
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  fVar4 = (float)((ulonglong)in_d1 >> 0x20);
  if (fVar6 == 0.0) {
    return;
  }
  if ((fVar6 == 90.0) || (fVar6 == -270.0)) {
    fVar6 = 1.0;
LAB_41bb6ebe:
    fVar7 = 0.0;
  }
  else {
    if ((fVar6 == -90.0) || (fVar6 == 270.0)) {
      fVar6 = -1.0;
      goto LAB_41bb6ebe;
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
      if (fVar4 == 0.0) {
LAB_41bb7040:
        dVar10 = (double)fVar5;
        dVar11 = (double)fVar2;
        dVar9 = (double)fVar4;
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
            in_d1 = CONCAT44((float)(dVar9 / dVar13),(float)(dVar10 / dVar13));
          }
        }
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_78 = 0;
        local_68 = 0;
        local_58 = 0;
        local_44 = 8;
        local_48 = 0x3f800000;
        fVar5 = 1.0 - fVar7;
        local_84 = fVar7 + fVar2 * fVar2 * fVar5;
        fVar8 = (float)((ulonglong)in_d1 >> 0x20);
        fVar4 = (float)in_d1;
        local_80 = fVar2 * fVar4 * fVar5;
        local_74 = local_80 - fVar8 * fVar6;
        local_80 = local_80 + fVar8 * fVar6;
        local_7c = fVar2 * fVar8 * fVar5;
        local_6c = fVar4 * fVar8 * fVar5;
        local_70 = fVar7 + fVar4 * fVar4 * fVar5;
        local_5c = fVar7 + fVar8 * fVar8 * fVar5;
        local_64 = local_7c + fVar4 * fVar6;
        local_60 = local_6c - fVar2 * fVar6;
        local_7c = local_7c - fVar4 * fVar6;
        local_6c = local_6c + fVar2 * fVar6;
        FUN_41bb8a8e(param_1,&local_84);
        return;
      }
      fVar2 = (float)((uint)param_1[0x10] | 4);
      fVar5 = *param_1;
      if ((char)(bVar3 | (byte)(((uint)(fVar4 < 0.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar4 == 0.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.0 <= fVar4) << 0x1d) >> 0x18)) < '\0') {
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
      goto LAB_41bb6eb0;
    }
    if (fVar4 != 0.0) goto LAB_41bb7040;
    if ((char)(bVar3 | (byte)(((uint)(fVar5 < 0.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar5 == 0.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(0.0 <= fVar5) << 0x1d) >> 0x18)) < '\0') {
      fVar6 = -fVar6;
    }
    fVar2 = param_1[8];
    param_1[8] = *param_1 * fVar6 + fVar7 * fVar2;
    *param_1 = *param_1 * fVar7 - fVar6 * fVar2;
    fVar2 = param_1[9];
    param_1[9] = param_1[1] * fVar6 + fVar7 * fVar2;
    param_1[1] = param_1[1] * fVar7 - fVar6 * fVar2;
    fVar2 = param_1[10];
    param_1[10] = param_1[2] * fVar6 + fVar7 * fVar2;
    param_1[2] = param_1[2] * fVar7 - fVar6 * fVar2;
    fVar2 = param_1[0xb];
    param_1[0xb] = param_1[3] * fVar6 + fVar7 * fVar2;
    param_1[3] = param_1[3] * fVar7 - fVar6 * fVar2;
  }
  else {
    if ((fVar5 != 0.0) || (fVar4 != 0.0)) goto LAB_41bb7040;
    if ((char)(bVar3 | (byte)(((uint)(fVar2 < 0.0) << 0x1f) >> 0x18) |
               (byte)(((uint)(fVar2 == 0.0) << 0x1e) >> 0x18) |
              (byte)(((uint)(0.0 <= fVar2) << 0x1d) >> 0x18)) < '\0') {
      fVar6 = -fVar6;
    }
    fVar2 = param_1[4];
    param_1[4] = param_1[8] * fVar6 + fVar7 * fVar2;
    param_1[8] = param_1[8] * fVar7 - fVar6 * fVar2;
    fVar2 = param_1[5];
    param_1[5] = param_1[9] * fVar6 + fVar7 * fVar2;
    param_1[9] = param_1[9] * fVar7 - fVar6 * fVar2;
    fVar2 = param_1[6];
    param_1[6] = param_1[10] * fVar6 + fVar7 * fVar2;
    param_1[10] = param_1[10] * fVar7 - fVar6 * fVar2;
    fVar2 = param_1[7];
    param_1[7] = param_1[0xb] * fVar6 + fVar7 * fVar2;
    param_1[0xb] = param_1[0xb] * fVar7 - fVar6 * fVar2;
  }
  fVar2 = (float)((uint)param_1[0x10] | 8);
LAB_41bb6eb0:
  param_1[0x10] = fVar2;
  return;
}
