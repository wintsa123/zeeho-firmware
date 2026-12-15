// 功能：实现 __acos_finite：处理相关业务逻辑；调用 FUN_41f3cc10、FUN_41f3fc4c、FUN_41f3ddc8，操作全局量 LAB_41f1c794、DAT_41f41c98，根据条件分支处理，返回处理结果。
// 名称：__acos_finite
// 地址：0x41f1c624
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1d6e6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 __acos_finite(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 in_fpscr;
  byte bVar5;
  double in_d0;
  uint uVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double local_48;
  double local_40;

  uVar6 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar2 = uVar6 & 0x7fffffff;
  if (uVar2 < 0x3c880000) {
    return 0x54442d18;
  }
  if (uVar2 < 0x3fc00000) {
    dVar8 = in_d0 * in_d0;
    dVar10 = 1.5707963267948966 - in_d0;
    dVar9 = (((1.5707963267948966 - dVar10) - in_d0) + 6.123233995736766e-17) -
            (((((dVar8 * 0.018138290340456505 + 0.022355121102652562) * dVar8 + 0.03038212685821193)
               * dVar8 + 0.044642856142105974) * dVar8 + 0.07500000000261227) * dVar8 +
            0.1666666666666641) * in_d0 * dVar8;
    dVar7 = dVar10 + dVar9;
    if (dVar7 + ((dVar10 - dVar7) + dVar9) * 1.004 != dVar7) {
      dVar10 = (in_d0 + 103079215104.0) - 103079215104.0;
      dVar12 = in_d0 - dVar10;
      dVar11 = dVar10 * dVar10 * dVar10;
      dVar7 = dVar11 * 0.1666717529296875;
      dVar13 = in_d0 + dVar7;
      dVar9 = 1.5707963267948966 - dVar13;
      dVar8 = (((1.5707963267948966 - dVar9) - dVar13) + 6.123233995736766e-17) -
              ((in_d0 - dVar13) + dVar7 +
              (dVar10 * 0.5 * in_d0 + dVar12 * 0.16666666666666669 * dVar12) * dVar12 +
              (((((dVar8 * 0.01471036289362821 + 0.01733363024645183) * dVar8 + 0.022372413472984867
                 ) * dVar8 + 0.030381942574778616) * dVar8 + 0.04464285715031197) * dVar8 +
              0.07499999999998541) * dVar8 * dVar8 * in_d0 + dVar11 * -5.08626302082246e-06);
      dVar7 = dVar9 + dVar8;
      if (dVar7 + ((dVar9 - dVar7) + dVar8) * 1.00004 != dVar7) {
        FUN_41f3cc10(&local_48);
        dVar9 = 1.5707963267948966 - local_48;
        dVar8 = (6.123233995736766e-17 - local_40) + ((1.5707963267948966 - dVar9) - local_48);
        dVar7 = dVar9 + dVar8;
        if (dVar7 + ((dVar9 - dVar7) + dVar8) * 1.00000001 != dVar7) {
          FUN_41f3fc4c();
          dVar7 = (double)((ulonglong)in_d0 & 0xffffffff);
        }
      }
    }
    goto LAB_41f1c794;
  }
  if (uVar2 < 0x3fe00000) {
    if (uVar2 < 0x3fd00000) {
      iVar3 = ((uVar6 & 0xfffff) >> 0xf) * 0xb;
    }
    else {
      iVar3 = ((uVar6 & 0xfffff) >> 0xe) * 0xb + 0x160;
    }
    if (uVar6 == 0 || (longlong)in_d0 < 0) {
      dVar8 = -in_d0 - *(double *)(&DAT_41f41c98 + iVar3 * 8);
    }
    else {
      dVar8 = in_d0 - *(double *)(&DAT_41f41c98 + iVar3 * 8);
    }
    iVar4 = iVar3 + 8;
    iVar1 = iVar3 * 8;
    dVar9 = *(double *)(&DAT_41f41cd0 + iVar1) +
            (*(double *)(&DAT_41f41ca8 + iVar1) +
            (*(double *)(&DAT_41f41cb0 + iVar1) +
            (*(double *)(&DAT_41f41cb8 + iVar1) +
            (*(double *)(&DAT_41f41cc0 + iVar1) + dVar8 * *(double *)(&DAT_41f41cc8 + iVar1)) *
            dVar8) * dVar8) * dVar8) * dVar8 * dVar8;
    dVar10 = dVar9 + dVar8 * *(double *)(&DAT_41f41ca0 + iVar1);
    if (uVar6 == 0 || (longlong)in_d0 < 0) {
      dVar11 = *(double *)(&DAT_41f41c98 + iVar4 * 8) + 1.5707963267948966;
      dVar10 = dVar10 + 6.123233995736766e-17;
    }
    else {
      dVar11 = 1.5707963267948966 - *(double *)(&DAT_41f41c98 + iVar4 * 8);
      dVar10 = 6.123233995736766e-17 - dVar10;
    }
    dVar7 = dVar10 + dVar11;
    if (dVar7 + ((dVar11 - dVar7) + dVar10) * 1.02 == dVar7) goto LAB_41f1c794;
    dVar10 = *(double *)(&DAT_41f41c98 + iVar4 * 8) + dVar8 * *(double *)(&DAT_41f41ce0 + iVar3 * 8)
    ;
    dVar7 = dVar9 + dVar8 * *(double *)(&DAT_41f41ce8 + iVar3 * 8) +
            (*(double *)(&DAT_41f41c98 + iVar4 * 8) - dVar10) +
            dVar8 * *(double *)(&DAT_41f41ce0 + iVar3 * 8);
    if (uVar6 == 0 || (longlong)in_d0 < 0) {
      dVar8 = dVar10 + 1.5707963267948966;
      dVar9 = (1.5707963267948966 - dVar8) + dVar10 + dVar7 + 6.123233995736766e-17;
    }
    else {
      dVar8 = 1.5707963267948966 - dVar10;
      dVar9 = (((1.5707963267948966 - dVar8) - dVar10) - dVar7) + 6.123233995736766e-17;
    }
    dVar7 = dVar8 + dVar9;
    dVar9 = (dVar8 - dVar7) + dVar9;
    if (dVar7 + dVar9 * 1.0002 == dVar7) goto LAB_41f1c794;
  }
  else {
    if (uVar2 < 0x3fe80000) {
      iVar3 = ((int)uVar2 >> 0xb & 0x1fcU) * 3;
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar9 = 1.02;
        dVar8 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x420) * 8);
      }
      else {
        dVar9 = 1.04;
        dVar8 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x420) * 8);
      }
      iVar1 = iVar3 + 0x429;
      dVar11 = *(double *)(&DAT_41f41c98 + (iVar3 + 0x428) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x422) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x423) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x424) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x425) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x426) * 8) +
               dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x427) * 8)) * dVar8) * dVar8) * dVar8)
               * dVar8) * dVar8 * dVar8;
      dVar10 = dVar11 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x421) * 8);
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar12 = *(double *)(&DAT_41f41c98 + iVar1 * 8) + 1.5707963267948966;
        dVar10 = dVar10 + 6.123233995736766e-17;
      }
      else {
        dVar12 = 1.5707963267948966 - *(double *)(&DAT_41f41c98 + iVar1 * 8);
        dVar10 = 6.123233995736766e-17 - dVar10;
      }
      dVar7 = dVar10 + dVar12;
      if (dVar7 + ((dVar12 - dVar7) + dVar10) * dVar9 == dVar7) goto LAB_41f1c794;
      dVar9 = *(double *)(&DAT_41f41c98 + iVar1 * 8) +
              dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x42a) * 8);
      dVar7 = dVar11 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x42b) * 8) +
              (*(double *)(&DAT_41f41c98 + iVar1 * 8) - dVar9) +
              dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x42a) * 8);
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar8 = 1.0002;
        dVar10 = dVar9 + 1.5707963267948966;
        dVar9 = (1.5707963267948966 - dVar10) + dVar9 + dVar7 + 6.123233995736766e-17;
      }
      else {
        dVar8 = 1.0004;
LAB_41f1cb9e:
        dVar10 = 1.5707963267948966 - dVar9;
        dVar9 = (((1.5707963267948966 - dVar10) - dVar9) - dVar7) + 6.123233995736766e-17;
      }
LAB_41f1cbba:
      dVar7 = dVar10 + dVar9;
      dVar9 = (dVar10 - dVar7) + dVar9;
    }
    else {
      if (uVar2 < 0x3fed8000) {
        iVar3 = ((uVar6 & 0xfffff) >> 0xd) * 0xd;
        if (uVar6 == 0 || (longlong)in_d0 < 0) {
          dVar9 = 1.01;
          dVar8 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x3e0) * 8);
        }
        else {
          dVar9 = 1.04;
          dVar8 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x3e0) * 8);
        }
        iVar1 = iVar3 + 0x3ea;
        dVar11 = *(double *)(&DAT_41f41c98 + (iVar3 + 0x3e9) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 0x3e2) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 0x3e3) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 0x3e4) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 0x3e5) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 0x3e6) * 8) +
                 (*(double *)(&DAT_41f41c98 + (iVar3 + 999) * 8) +
                 dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 1000) * 8)) * dVar8) * dVar8) * dVar8)
                 * dVar8) * dVar8) * dVar8 * dVar8;
        dVar10 = dVar11 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x3e1) * 8);
        if (uVar6 == 0 || (longlong)in_d0 < 0) {
          dVar12 = *(double *)(&DAT_41f41c98 + iVar1 * 8) + 1.5707963267948966;
          dVar10 = dVar10 + 6.123233995736766e-17;
        }
        else {
          dVar12 = 1.5707963267948966 - *(double *)(&DAT_41f41c98 + iVar1 * 8);
          dVar10 = 6.123233995736766e-17 - dVar10;
        }
        dVar7 = dVar10 + dVar12;
        if (dVar7 + ((dVar12 - dVar7) + dVar10) * dVar9 == dVar7) goto LAB_41f1c794;
        dVar9 = *(double *)(&DAT_41f41c98 + iVar1 * 8) +
                dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x3eb) * 8);
        dVar7 = dVar11 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x3ec) * 8) +
                (*(double *)(&DAT_41f41c98 + iVar1 * 8) - dVar9) +
                dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x3eb) * 8);
        if (uVar6 != 0 && -1 < (longlong)in_d0) {
          dVar8 = 1.0032;
          goto LAB_41f1cb9e;
        }
        dVar8 = 1.0008;
        dVar10 = dVar9 + 1.5707963267948966;
        dVar9 = (1.5707963267948966 - dVar10) + dVar9 + dVar7 + 6.123233995736766e-17;
        goto LAB_41f1cbba;
      }
      if (0x3fee7fff < uVar2) {
        if (uVar2 < 0x3fef0000) {
          iVar3 = ((uVar6 & 0xfffff) >> 0xd) * 0xf;
          if (uVar6 == 0 || (longlong)in_d0 < 0) {
            dVar9 = 1.005;
            dVar8 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x300) * 8);
          }
          else {
            dVar9 = 1.04;
            dVar8 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x300) * 8);
          }
          iVar1 = iVar3 + 0x30c;
          dVar10 = *(double *)(&DAT_41f41c98 + (iVar3 + 0x30b) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x302) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x303) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x304) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x305) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x306) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x307) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x308) * 8) +
                   (*(double *)(&DAT_41f41c98 + (iVar3 + 0x309) * 8) +
                   dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x30a) * 8)) * dVar8) * dVar8) *
                   dVar8) * dVar8) * dVar8) * dVar8) * dVar8) * dVar8 * dVar8;
          dVar11 = dVar10 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x301) * 8);
          if (uVar6 == 0 || (longlong)in_d0 < 0) {
            dVar12 = *(double *)(&DAT_41f41c98 + iVar1 * 8) + 1.5707963267948966;
            dVar11 = dVar11 + 6.123233995736766e-17;
          }
          else {
            dVar12 = 1.5707963267948966 - *(double *)(&DAT_41f41c98 + iVar1 * 8);
            dVar11 = 6.123233995736766e-17 - dVar11;
          }
          dVar7 = dVar11 + dVar12;
          if (dVar7 + ((dVar12 - dVar7) + dVar11) * dVar9 == dVar7) goto LAB_41f1c794;
          dVar9 = *(double *)(&DAT_41f41c98 + iVar1 * 8) +
                  dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x30d) * 8);
          dVar7 = dVar10 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x30e) * 8) +
                  (*(double *)(&DAT_41f41c98 + iVar1 * 8) - dVar9) +
                  dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x30d) * 8);
          if (uVar6 == 0 || (longlong)in_d0 < 0) {
            dVar10 = 1.0005;
            dVar8 = dVar9 + 1.5707963267948966;
            dVar9 = (1.5707963267948966 - dVar8) + dVar9 + dVar7 + 6.123233995736766e-17;
          }
          else {
            dVar10 = 1.003;
            dVar8 = 1.5707963267948966 - dVar9;
            dVar9 = (((1.5707963267948966 - dVar8) - dVar9) - dVar7) + 6.123233995736766e-17;
          }
          dVar7 = dVar8 + dVar9;
          dVar9 = (dVar8 - dVar7) + dVar9;
          if (dVar7 + dVar10 * dVar9 == dVar7) goto LAB_41f1c794;
          goto LAB_41f1c8fc;
        }
        if (0x3fefffff < uVar2) {
          if (uVar2 == 0x3ff00000) {
            if (SUB84(in_d0,0) == 0) {
              if (uVar6 != 0 && -1 < (longlong)in_d0) {
                dVar7 = 0.0;
                goto LAB_41f1c794;
              }
              dVar7 = 1.5707963267948966;
              goto LAB_41f1d64c;
            }
          }
          else if ((0x7ff00000 < uVar2) || ((uVar2 == 0x7ff00000 && (SUB84(in_d0,0) != 0)))) {
            dVar7 = in_d0 + in_d0;
            goto LAB_41f1c794;
          }
          dVar7 = 0.0;
          goto LAB_41f1c794;
        }
        if (uVar6 == 0 || (longlong)in_d0 < 0) {
          dVar7 = in_d0 + 1.0;
        }
        else {
          dVar7 = 1.0 - in_d0;
        }
        dVar7 = dVar7 * 0.5;
        uVar2 = (uint)((ulonglong)dVar7 >> 0x20);
        dVar8 = *(double *)(&DAT_41f417b8 + ((uVar2 & 0x1fffff) >> 0xe) * 8) *
                *(double *)(&DAT_41f41bb8 + (0x1ff - ((int)uVar2 >> 0x15)) * 8);
        dVar9 = 1.0 - dVar8 * dVar8 * dVar7;
        dVar11 = (((((dVar7 * 0.018138290340456505 + 0.022355121102652562) * dVar7 +
                    0.03038212685821193) * dVar7 + 0.044642856142105974) * dVar7 +
                  0.07500000000261227) * dVar7 + 0.1666666666666641) * dVar7;
        dVar8 = (((dVar9 * 0.31252362655451865 + 0.3750175008673452) * dVar9 + 0.4999999994959554) *
                 dVar9 + 0.9999999998599908) * dVar8;
        dVar10 = dVar7 * dVar8;
        dVar9 = (dVar10 * 134217728.0 + dVar10) - dVar10 * 134217728.0;
        dVar8 = (dVar7 - dVar9 * dVar9) / (dVar9 + (1.5 - dVar8 * 0.5 * dVar10) * dVar10);
        if ((longlong)in_d0 < 0) {
          dVar10 = dVar9 + dVar8;
          dVar11 = (6.123233995736766e-17 - dVar8) - dVar10 * dVar11;
          dVar7 = dVar11 + (1.5707963267948966 - dVar9);
          if (dVar7 + (((1.5707963267948966 - dVar9) - dVar7) + dVar11) * 1.002 == dVar7)
          goto LAB_41f1d64c;
          FUN_41f3cc10(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20),
                       SUB84((dVar9 - dVar10) + dVar8,0),&local_48);
          dVar10 = 1.5707963267948966 - local_48;
          dVar7 = (6.123233995736766e-17 - local_40) + ((1.5707963267948966 - dVar10) - local_48);
          local_48 = dVar10 + dVar7;
          if (local_48 + ((dVar10 - local_48) + dVar7) * 1.000001 != local_48) goto LAB_41f1d72a;
        }
        else {
          dVar10 = dVar9 + dVar8;
          dVar11 = dVar8 + dVar10 * dVar11;
          dVar7 = dVar9 + dVar11;
          if (dVar7 + ((dVar9 - dVar7) + dVar11) * 1.03 == dVar7) {
LAB_41f1d64c:
            dVar7 = dVar7 + dVar7;
            goto LAB_41f1c794;
          }
          FUN_41f3cc10(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20),
                       SUB84((dVar9 - dVar10) + dVar8,0),&local_48);
          if (local_48 + local_40 * 1.000001 != local_48) {
LAB_41f1d72a:
            FUN_41f3fc4c();
            dVar7 = (double)((ulonglong)(dVar9 + dVar8) & 0xffffffff);
            goto LAB_41f1c794;
          }
        }
        dVar7 = local_48 + local_48;
        goto LAB_41f1c794;
      }
      iVar3 = ((uVar6 & 0xfffff) >> 0xd) * 0xe;
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar9 = 1.005;
        dVar8 = -in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x374) * 8);
      }
      else {
        dVar9 = 1.04;
        dVar8 = in_d0 - *(double *)(&DAT_41f41c98 + (iVar3 + 0x374) * 8);
      }
      iVar1 = iVar3 + 0x37f;
      dVar10 = *(double *)(&DAT_41f41c98 + (iVar3 + 0x37e) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x376) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x377) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x378) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x379) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x37a) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x37b) * 8) +
               (*(double *)(&DAT_41f41c98 + (iVar3 + 0x37c) * 8) +
               dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x37d) * 8)) * dVar8) * dVar8) * dVar8)
               * dVar8) * dVar8) * dVar8) * dVar8 * dVar8;
      dVar11 = dVar10 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x375) * 8);
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar12 = *(double *)(&DAT_41f41c98 + iVar1 * 8) + 1.5707963267948966;
        dVar11 = dVar11 + 6.123233995736766e-17;
      }
      else {
        dVar12 = 1.5707963267948966 - *(double *)(&DAT_41f41c98 + iVar1 * 8);
        dVar11 = 6.123233995736766e-17 - dVar11;
      }
      dVar7 = dVar11 + dVar12;
      if (dVar7 + ((dVar12 - dVar7) + dVar11) * dVar9 == dVar7) goto LAB_41f1c794;
      dVar9 = *(double *)(&DAT_41f41c98 + iVar1 * 8) +
              dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x380) * 8);
      dVar7 = dVar10 + dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x381) * 8) +
              (*(double *)(&DAT_41f41c98 + iVar1 * 8) - dVar9) +
              dVar8 * *(double *)(&DAT_41f41c98 + (iVar3 + 0x380) * 8);
      if (uVar6 == 0 || (longlong)in_d0 < 0) {
        dVar8 = 1.0005;
        dVar10 = dVar9 + 1.5707963267948966;
        dVar9 = (1.5707963267948966 - dVar10) + dVar9 + dVar7 + 6.123233995736766e-17;
      }
      else {
        dVar8 = 1.003;
        dVar10 = 1.5707963267948966 - dVar9;
        dVar9 = (((1.5707963267948966 - dVar10) - dVar9) - dVar7) + 6.123233995736766e-17;
      }
      dVar7 = dVar10 + dVar9;
      dVar9 = (dVar10 - dVar7) + dVar9;
    }
    if (dVar7 + dVar8 * dVar9 == dVar7) goto LAB_41f1c794;
  }
LAB_41f1c8fc:
  bVar5 = (byte)((uint)in_fpscr >> 0x18) & 0xf;
  dVar8 = dVar7 + dVar9 * 1.1;
  FUN_41f3ddc8(SUB84(dVar7,0),uVar6,SUB84((dVar8 - dVar7) * 0.5,0),&local_48);
  local_40 = (local_48 - in_d0) + local_40;
  if (1e-27 < local_40) {
    if ((char)(bVar5 & 0xf | (byte)(((uint)(dVar7 < dVar8) << 0x1f) >> 0x18) |
               (byte)(((uint)(dVar7 == dVar8) << 0x1e) >> 0x18) |
              (byte)(((uint)(dVar8 <= dVar7) << 0x1d) >> 0x18)) < '\0') {
      dVar7 = dVar8;
    }
  }
  else if ((char)(bVar5 & 0xf | (byte)(((uint)(local_40 < -1e-27) << 0x1f) >> 0x18) |
                  (byte)(((uint)(local_40 == -1e-27) << 0x1e) >> 0x18) |
                 (byte)(((uint)(-1e-27 <= local_40) << 0x1d) >> 0x18)) < '\0') {
    if (dVar8 < dVar7) {
      dVar7 = dVar8;
    }
  }
  else {
    FUN_41f3fc4c();
    dVar7 = (double)((ulonglong)dVar7 & 0xffffffff);
  }
LAB_41f1c794:
  return SUB84(dVar7,0);
}
