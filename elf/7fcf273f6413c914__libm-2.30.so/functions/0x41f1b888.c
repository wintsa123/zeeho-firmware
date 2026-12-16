// 功能：实现 __asin_finite：处理相关业务逻辑；调用 ABS、FUN_41f3cc10、FUN_41f3fb70、FUN_41f3d058、FUN_41f3d710，操作全局量 LAB_41f1b9c4、LAB_41f1c12e，根据条件分支处理，返回处理结果。
// 名称：__asin_finite
// 地址：0x41f1b888
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1c496 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

int __asin_finite(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  double in_d0;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_48;
  double local_40;

  uVar5 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar3 = uVar5 & 0x7fffffff;
  iVar4 = SUB84(in_d0,0);
  if (uVar3 < 0x3e500000) {
    dVar6 = ABS(in_d0);
    if ((int)(in_fpscr & 0xfffffff | (uint)(dVar6 < 2.2250738585072014e-308) << 0x1f |
              (uint)(dVar6 == 2.2250738585072014e-308) << 0x1e |
             (uint)(2.2250738585072014e-308 <= dVar6) << 0x1d) < 0) {
      return iVar4;
    }
    return iVar4;
  }
  if (uVar3 < 0x3fc00000) {
    dVar7 = in_d0 * in_d0;
    dVar8 = (((((dVar7 * 0.018138290340456505 + 0.022355121102652562) * dVar7 + 0.03038212685821193)
               * dVar7 + 0.044642856142105974) * dVar7 + 0.07500000000261227) * dVar7 +
            0.1666666666666641) * in_d0 * dVar7;
    dVar6 = in_d0 + dVar8;
    if (dVar6 + ((in_d0 - dVar6) + dVar8) * 1.025 == dVar6) goto LAB_41f1b9c4;
    dVar9 = (in_d0 + 103079215104.0) - 103079215104.0;
    dVar11 = in_d0 - dVar9;
    dVar10 = dVar9 * dVar9 * dVar9;
    dVar6 = dVar10 * 0.1666717529296875;
    dVar8 = in_d0 + dVar6;
    dVar7 = (in_d0 - dVar8) + dVar6 +
            (dVar9 * 0.5 * in_d0 + dVar11 * 0.16666666666666669 * dVar11) * dVar11 +
            (((((dVar7 * 0.01471036289362821 + 0.01733363024645183) * dVar7 + 0.022372413472984867)
               * dVar7 + 0.030381942574778616) * dVar7 + 0.04464285715031197) * dVar7 +
            0.07499999999998541) * dVar7 * dVar7 * in_d0 + dVar10 * -5.08626302082246e-06;
    dVar6 = dVar8 + dVar7;
    if ((dVar6 + ((dVar8 - dVar6) + dVar7) * 1.00014 == dVar6) ||
       (FUN_41f3cc10(&local_48), dVar6 = local_48, local_48 == local_48 + local_40 * 1.00000001))
    goto LAB_41f1b9c4;
    dVar6 = ABS(local_48);
    dVar7 = ABS(local_48 + local_40 * 1.1);
    if (uVar5 == 0 || (longlong)in_d0 < 0) {
LAB_41f1c12e:
      dVar8 = ABS(in_d0);
      FUN_41f3fb70(SUB84(dVar8,0),(int)((ulonglong)dVar8 >> 0x20),SUB84(dVar6,0),
                   (int)((ulonglong)dVar6 >> 0x20),SUB84(dVar7,0));
      dVar6 = -dVar8;
      goto LAB_41f1b9c4;
    }
LAB_41f1bd7a:
    dVar8 = ABS(in_d0);
    FUN_41f3fb70(SUB84(dVar8,0),(int)((ulonglong)dVar8 >> 0x20),SUB84(dVar6,0),
                 (int)((ulonglong)dVar6 >> 0x20),SUB84(dVar7,0));
    dVar6 = (double)((ulonglong)dVar8 & 0xffffffff);
  }
  else {
    if (uVar3 < 0x3fe00000) {
      if (uVar3 < 0x3fd00000) {
        iVar4 = ((uVar5 & 0xfffff) >> 0xf) * 0xb;
      }
      else {
        iVar4 = ((uVar5 & 0xfffff) >> 0xe) * 0xb + 0x160;
      }
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar10 = -in_d0 - *(double *)(&DAT_41f41c98 + iVar4 * 8);
      }
      else {
        dVar10 = in_d0 - *(double *)(&DAT_41f41c98 + iVar4 * 8);
      }
      iVar1 = iVar4 * 8;
      dVar9 = *(double *)(&DAT_41f41cd8 + iVar1);
      dVar8 = *(double *)(&DAT_41f41cd0 + iVar1) +
              (*(double *)(&DAT_41f41ca8 + iVar1) +
              (*(double *)(&DAT_41f41cb0 + iVar1) +
              (*(double *)(&DAT_41f41cb8 + iVar1) +
              (*(double *)(&DAT_41f41cc0 + iVar1) + dVar10 * *(double *)(&DAT_41f41cc8 + iVar1)) *
              dVar10) * dVar10) * dVar10) * dVar10 * dVar10;
      dVar7 = dVar8 + dVar10 * *(double *)(&DAT_41f41ca0 + iVar1);
      dVar6 = dVar9 + dVar7;
      if (dVar6 + ((dVar9 - dVar6) + dVar7) * 1.05 != dVar6) {
        dVar8 = dVar8 + dVar10 * *(double *)(&DAT_41f41ce8 + iVar4 * 8);
        dVar10 = dVar10 * *(double *)(&DAT_41f41ce0 + iVar4 * 8);
LAB_41f1ba9a:
        dVar7 = dVar9 + dVar10;
        dVar8 = dVar8 + (dVar9 - dVar7) + dVar10;
        dVar6 = dVar7 + dVar8;
        dVar8 = (dVar7 - dVar6) + dVar8;
        uVar3 = in_fpscr & 0xfffffff | (uint)(dVar6 + dVar8 * 1.0005 == dVar6) << 0x1e;
        if ((byte)(uVar3 >> 0x1e) == 0) {
          dVar7 = dVar6 + dVar8 * 1.1;
          FUN_41f3d058(SUB84(dVar6,0),uVar5,SUB84((dVar7 - dVar6) * 0.5,0),&local_48);
LAB_41f1baec:
          local_40 = (local_48 - ABS(in_d0)) + local_40;
          if (1e-27 < local_40) {
            if (uVar5 != 0 && -1 < (longlong)in_d0) {
              if (dVar7 < dVar6) {
                dVar6 = dVar7;
              }
              goto LAB_41f1b9c4;
            }
            if (dVar6 <= dVar7) goto LAB_41f1bd8a;
          }
          else {
            if (-1 < (int)(uVar3 & 0xfffffff | (uint)(local_40 < -1e-27) << 0x1f |
                           (uint)(local_40 == -1e-27) << 0x1e | (uint)(-1e-27 <= local_40) << 0x1d))
            {
              if (uVar5 == 0 || (longlong)in_d0 < 0) goto LAB_41f1c12e;
              goto LAB_41f1bd7a;
            }
            bVar2 = (byte)((uVar3 & 0xfffffff) >> 0x18);
            if (uVar5 != 0 && -1 < (longlong)in_d0) {
              if ((char)(bVar2 | (byte)(((uint)(dVar6 < dVar7) << 0x1f) >> 0x18) |
                         (byte)(((uint)(dVar6 == dVar7) << 0x1e) >> 0x18) |
                        (byte)(((uint)(dVar7 <= dVar6) << 0x1d) >> 0x18)) < '\0') {
                dVar6 = dVar7;
              }
              goto LAB_41f1b9c4;
            }
            if (-1 < (char)(bVar2 | (byte)(((uint)(dVar6 < dVar7) << 0x1f) >> 0x18) |
                            (byte)(((uint)(dVar6 == dVar7) << 0x1e) >> 0x18) |
                           (byte)(((uint)(dVar7 <= dVar6) << 0x1d) >> 0x18))) goto LAB_41f1bd8a;
          }
          dVar6 = -dVar7;
          goto LAB_41f1b9c4;
        }
      }
    }
    else if (uVar3 < 0x3fe80000) {
      iVar4 = ((int)uVar3 >> 0xb & 0x1fcU) * 3;
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar7 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x420) * 8);
      }
      else {
        dVar7 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x420) * 8);
      }
      dVar9 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x429) * 8);
      dVar8 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x428) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x422) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x423) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x424) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x425) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x426) * 8) +
              dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x427) * 8)) * dVar7) * dVar7) * dVar7) *
              dVar7) * dVar7 * dVar7;
      dVar10 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x421) * 8);
      dVar6 = dVar9 + dVar10;
      if (dVar6 + ((dVar9 - dVar6) + dVar10) * 1.01 != dVar6) {
        dVar10 = dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x42a) * 8);
        dVar8 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x42b) * 8);
        goto LAB_41f1ba9a;
      }
    }
    else if (uVar3 < 0x3fed8000) {
      iVar4 = ((uVar5 & 0xfffff) >> 0xd) * 0xd;
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar7 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x3e0) * 8);
      }
      else {
        dVar7 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x3e0) * 8);
      }
      dVar9 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x3ea) * 8);
      dVar8 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x3e9) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x3e2) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x3e3) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x3e4) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x3e5) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x3e6) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 999) * 8) +
              dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 1000) * 8)) * dVar7) * dVar7) * dVar7) *
              dVar7) * dVar7) * dVar7 * dVar7;
      dVar10 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x3e1) * 8);
      dVar6 = dVar9 + dVar10;
      if (dVar6 + ((dVar9 - dVar6) + dVar10) * 1.01 != dVar6) {
        dVar10 = dVar9 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x3eb) * 8);
        dVar7 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x3ec) * 8) +
                (dVar9 - dVar10) + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x3eb) * 8);
        dVar6 = dVar10 + dVar7;
        dVar7 = (dVar10 - dVar6) + dVar7;
        uVar3 = in_fpscr & 0xfffffff | (uint)(dVar6 + dVar7 * 1.0008 == dVar6) << 0x1e;
        if ((byte)(uVar3 >> 0x1e) == 0) {
          dVar7 = dVar6 + dVar7 * 1.1;
          dVar8 = 1.5707963267948966 - dVar6;
          dVar9 = 6.123233995736766e-17 - (dVar7 - dVar6) * 0.5;
          dVar10 = (1.5707963267948966 - dVar8) - dVar6;
LAB_41f1bf3c:
          FUN_41f3d710(SUB84(dVar8,0),(int)((ulonglong)dVar8 >> 0x20),SUB84(dVar9 + dVar10,0),
                       &local_48);
          goto LAB_41f1baec;
        }
      }
    }
    else if (uVar3 < 0x3fee8000) {
      iVar4 = ((uVar5 & 0xfffff) >> 0xd) * 0xe;
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar7 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x374) * 8);
      }
      else {
        dVar7 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x374) * 8);
      }
      dVar9 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x37f) * 8);
      dVar8 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x37e) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x376) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x377) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x378) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x379) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x37a) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x37b) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x37c) * 8) +
              dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x37d) * 8)) * dVar7) * dVar7) * dVar7) *
              dVar7) * dVar7) * dVar7) * dVar7 * dVar7;
      dVar10 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x375) * 8);
      dVar6 = dVar9 + dVar10;
      if (dVar6 + ((dVar9 - dVar6) + dVar10) * 1.01 != dVar6) {
        dVar10 = dVar9 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x380) * 8);
        dVar7 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x381) * 8) +
                (dVar9 - dVar10) + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x380) * 8);
        dVar6 = dVar10 + dVar7;
        dVar7 = (dVar10 - dVar6) + dVar7;
        uVar3 = in_fpscr & 0xfffffff | (uint)(dVar6 + dVar7 * 1.0007 == dVar6) << 0x1e;
        bVar2 = (byte)(uVar3 >> 0x18);
joined_r0x41f1c2cc:
        if (bVar2 >> 6 == 0) {
          dVar7 = dVar6 + dVar7 * 1.1;
          dVar9 = 6.123233995736766e-17;
          dVar10 = (1.5707963267948966 - dVar6) - (dVar7 - dVar6) * 0.5;
          dVar8 = dVar10 + 6.123233995736766e-17;
          dVar10 = dVar10 - dVar8;
          goto LAB_41f1bf3c;
        }
      }
    }
    else if (uVar3 < 0x3fef0000) {
      iVar4 = ((uVar5 & 0xfffff) >> 0xd) * 0xf;
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar7 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x300) * 8);
      }
      else {
        dVar7 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar4 + 0x300) * 8);
      }
      dVar9 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x30c) * 8);
      dVar8 = *(double *)(&DAT_41f41c98 + (iVar4 + 0x30b) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x302) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x303) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x304) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x305) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x306) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x307) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x308) * 8) +
              (*(double *)(&DAT_41f41c98 + (iVar4 + 0x309) * 8) +
              dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x30a) * 8)) * dVar7) * dVar7) * dVar7) *
              dVar7) * dVar7) * dVar7) * dVar7) * dVar7 * dVar7;
      dVar10 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x301) * 8);
      dVar6 = dVar9 + dVar10;
      if (dVar6 + ((dVar9 - dVar6) + dVar10) * 1.01 != dVar6) {
        dVar10 = dVar9 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x30d) * 8);
        dVar7 = dVar8 + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x30e) * 8) +
                (dVar9 - dVar10) + dVar7 * *(double *)(&DAT_41f41c98 + (iVar4 + 0x30d) * 8);
        dVar6 = dVar10 + dVar7;
        dVar7 = (dVar10 - dVar6) + dVar7;
        uVar3 = in_fpscr & 0xfffffff | (uint)(dVar6 + dVar7 * 1.0007 == dVar6) << 0x1e;
        bVar2 = (byte)(uVar3 >> 0x18);
        goto joined_r0x41f1c2cc;
      }
    }
    else {
      if (0x3fefffff < uVar3) {
        if (uVar3 == 0x3ff00000) {
          if (iVar4 == 0) {
            if (uVar5 != 0 && -1 < (longlong)in_d0) {
              dVar6 = 1.5707963267948966;
              goto LAB_41f1b9c4;
            }
            dVar6 = 1.5707963267948966;
            goto LAB_41f1bd8a;
          }
        }
        else if ((0x7ff00000 < uVar3) || ((uVar3 == 0x7ff00000 && (iVar4 != 0)))) {
          dVar6 = in_d0 + in_d0;
          goto LAB_41f1b9c4;
        }
        dVar6 = 0.0;
        goto LAB_41f1b9c4;
      }
      if (uVar5 == 0 || (longlong)in_d0 < 0) {
        dVar6 = in_d0 + 1.0;
      }
      else {
        dVar6 = 1.0 - in_d0;
      }
      dVar6 = dVar6 * 0.5;
      uVar3 = (uint)((ulonglong)dVar6 >> 0x20);
      dVar7 = *(double *)(&DAT_41f417b8 + ((uVar3 & 0x1fffff) >> 0xe) * 8) *
              *(double *)(&DAT_41f41bb8 + (0x1ff - ((int)uVar3 >> 0x15)) * 8);
      dVar8 = 1.0 - dVar7 * dVar7 * dVar6;
      dVar7 = (((dVar8 * 0.31252362655451865 + 0.3750175008673452) * dVar8 + 0.4999999994959554) *
               dVar8 + 0.9999999998599908) * dVar7;
      dVar8 = dVar6 * dVar7;
      dVar11 = (dVar8 + 16777216.0) - 16777216.0;
      dVar8 = (dVar6 - dVar11 * dVar11) / (dVar11 + (1.5 - dVar7 * 0.5 * dVar8) * dVar8);
      dVar9 = 1.5707963267948966 - (dVar11 + dVar11);
      dVar7 = dVar11 + dVar8;
      dVar10 = (6.123233995736766e-17 - (dVar8 + dVar8)) -
               (((((dVar6 * 0.018138290340456505 + 0.022355121102652562) * dVar6 +
                  0.03038212685821193) * dVar6 + 0.044642856142105974) * dVar6 + 0.07500000000261227
                ) * dVar6 + 0.1666666666666641) * dVar6 * (dVar7 + dVar7);
      dVar6 = dVar10 + dVar9;
      if (dVar6 + ((dVar9 - dVar6) + dVar10) * 1.003 != dVar6) {
        FUN_41f3cc10(SUB84(dVar7,0),(int)((ulonglong)dVar7 >> 0x20),
                     SUB84((dVar11 - dVar7) + dVar8,0),&local_48);
        dVar8 = 1.5707963267948966 - (local_48 + local_48);
        dVar7 = (6.123233995736766e-17 - (local_40 + local_40)) +
                ((1.5707963267948966 - dVar8) - (local_48 + local_48));
        dVar6 = dVar8 + dVar7;
        dVar7 = (dVar8 - dVar6) + dVar7;
        if (dVar6 + dVar7 * 1.0000001 != dVar6) {
          dVar7 = dVar6 + dVar7 * 1.1;
          if (uVar5 == 0 || (longlong)in_d0 < 0) goto LAB_41f1c12e;
          goto LAB_41f1bd7a;
        }
      }
    }
    if (uVar5 == 0 || (longlong)in_d0 < 0) {
LAB_41f1bd8a:
      return SUB84(-dVar6,0);
    }
  }
LAB_41f1b9c4:
  return SUB84(dVar6,0);
}
