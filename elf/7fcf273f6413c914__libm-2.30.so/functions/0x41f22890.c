// 功能：实现 __lgamma_r_finite：处理相关业务逻辑；调用 ABS、logf64、NAN、floorl、VectorSignedToFloat，操作全局量 LAB_41f22a0e、DAT_41f5e300，按多分支选择处理路径，包含循环遍历。
// 名称：__lgamma_r_finite
// 地址：0x41f22890
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f2dffa */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 __lgamma_r_finite(undefined4 *param_1)

{
  byte bVar1;
  double *pdVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  double *pdVar6;
  uint uVar7;
  int iVar8;
  uint in_fpscr;
  uint uVar9;
  undefined4 uVar10;
  double in_d0;
  double dVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 in_s3;
  uint uVar14;
  uint uVar15;
  double unaff_d10;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double local_c8;
  double local_b8;
  double local_b0 [11];
  double adStack_58 [3];

  *param_1 = 1;
  uVar15 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar7 = uVar15 & 0x7fffffff;
  if (0x7fefffff < uVar7) {
    return SUB84(in_d0 * in_d0,0);
  }
  iVar8 = SUB84(in_d0,0);
  if (iVar8 == 0 && ((ulonglong)in_d0 & 0x7fffffff00000000) == 0) {
    if ((longlong)in_d0 < 0) {
      *param_1 = 0xffffffff;
    }
    dVar11 = 1.0 / ABS(in_d0);
    goto LAB_41f22a0e;
  }
  if (uVar7 < 0x3b900000) {
    if ((longlong)in_d0 < 0) {
      in_d0 = -in_d0;
      *param_1 = 0xffffffff;
    }
    dVar11 = logf64(in_d0);
    dVar11 = -dVar11;
    goto LAB_41f22a0e;
  }
  if ((longlong)in_d0 < 0) {
    if (0x432fffff < uVar7) {
      dVar11 = ABS(in_d0) / 0.0;
      goto LAB_41f22a0e;
    }
    uVar9 = in_fpscr & 0xfffffff | (uint)(in_d0 < -2.0) << 0x1f | (uint)(in_d0 == -2.0) << 0x1e |
            (uint)(-2.0 <= in_d0) << 0x1d;
    if (((int)uVar9 < 0) &&
       (uVar14 = in_fpscr & 0xfffffff | (uint)(in_d0 < -28.0) << 0x1f |
                 (uint)(in_d0 == -28.0) << 0x1e, uVar9 = uVar14 | (uint)NAN(in_d0) << 0x1c,
       bVar1 = (byte)(uVar14 >> 0x18),
       !(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar9 >> 0x1c) & 1))) {
      dVar11 = floorl(in_d0 * -2.0);
      uVar7 = (uint)(longlong)dVar11;
      if ((int)(uVar7 << 0x1f) < 0) {
        dVar20 = (double)VectorSignedToFloat((int)~uVar7 / 2,(byte)(uVar9 >> 0x16) & 3);
      }
      else {
        dVar20 = (double)VectorSignedToFloat(uVar7,(byte)(uVar9 >> 0x16) & 3);
        uVar9 = uVar9 & 0xfffffff | (uint)(in_d0 * -2.0 == dVar20) << 0x1e;
        if ((byte)(uVar9 >> 0x1e) != 0) {
          return 0;
        }
        dVar20 = (double)VectorSignedToFloat(-((int)uVar7 / 2),(byte)(uVar9 >> 0x16) & 3);
      }
      iVar8 = uVar7 - 4;
      if (((longlong)dVar11 & 2U) == 0) {
        uVar4 = 0xffffffff;
      }
      else {
        uVar4 = 1;
      }
      *param_1 = uVar4;
      if ((uVar9 & 0xc00000) != 0) {
        uVar9 = 0;
      }
      dVar21 = *(double *)(&DAT_41f5e300 + iVar8 * 0x10);
      dVar19 = *(double *)(&DAT_41f5e308 + iVar8 * 0x10);
      dVar11 = (in_d0 - dVar21) - dVar19;
      if (iVar8 < 2) {
        dVar19 = floorl(in_d0 * -8.0);
        iVar8 = (int)(longlong)(dVar19 - 16.0);
        iVar3 = iVar8 * 4;
        iVar5 = *(int *)(&DAT_41f5e660 + iVar3);
        dVar21 = (double)VectorSignedToFloat(iVar8 * -2 + -0x21,(byte)(uVar9 >> 0x16) & 3);
        dVar19 = *(double *)(&DAT_41f5e680 + iVar5 * 8);
        if (*(int *)(&DAT_41f5e640 + iVar3) != 0) {
          pdVar6 = (double *)(&DAT_41f5e680 + iVar5 * 8);
          do {
            pdVar6 = pdVar6 + -1;
            dVar19 = *pdVar6 + dVar19 * (in_d0 - dVar21 * 0.0625);
          } while ((double *)(&DAT_41f5e680 + (iVar5 - *(int *)(&DAT_41f5e640 + iVar3)) * 8) !=
                   pdVar6);
        }
        uVar4 = SUB84((dVar11 * dVar19) / (in_d0 - dVar20),0);
        FUN_41f26da0(uVar4);
      }
      else {
        dVar22 = ABS(dVar20 - in_d0) * 0.5;
        dVar12 = ABS((dVar20 - dVar21) - dVar19);
        uVar15 = uVar9 & 0xfffffff | (uint)(dVar22 < dVar12) << 0x1f |
                 (uint)(dVar22 == dVar12) << 0x1e;
        uVar9 = uVar15 | (uint)(NAN(dVar22) || NAN(dVar12)) << 0x1c;
        bVar1 = (byte)(uVar15 >> 0x18);
        uVar13 = (undefined4)((ulonglong)dVar12 >> 0x20);
        uVar4 = SUB84(ABS(dVar20 - in_d0),0);
        if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar9 >> 0x1c) & 1)) {
          if ((int)(uVar7 << 0x1f) < 0) {
            dVar20 = -dVar11;
          }
          else {
            dVar20 = dVar11;
          }
          uVar10 = SUB84(dVar20 * 0.5,0);
          FUN_41f2dc60(uVar10);
          dVar20 = (double)CONCAT44(uVar13,uVar10);
          FUN_41f2dc98(uVar10);
          FUN_41f2dc98(uVar4);
          FUN_41f2dc60(uVar4);
          dVar20 = (((double)CONCAT44(uVar13,uVar10) / (double)CONCAT44(uVar13,uVar10)) *
                    (double)CONCAT44(uVar13,uVar10) - dVar20) * (dVar20 + dVar20);
          FUN_41f26da0(SUB84(dVar20,0));
        }
        else {
          FUN_41f2dc60();
          FUN_41f2dc60(uVar4);
          dVar20 = logf64((double)CONCAT44(uVar13,uVar4) / (double)CONCAT44(uVar13,uVar4));
        }
        local_c8 = -dVar11;
        dVar18 = 1.0 - dVar21;
        dVar17 = 1.0 - in_d0;
        dVar16 = (1.0 - dVar17) - in_d0;
        dVar22 = 0.0;
        dVar19 = ((1.0 - dVar18) - dVar21) - dVar19;
        dVar21 = dVar17;
        dVar12 = dVar18;
        if (iVar8 < 6) {
          dVar22 = (double)VectorSignedToFloat(7 - iVar8 >> 1,(byte)(uVar9 >> 0x16) & 3);
          dVar21 = dVar22 + dVar17;
          dVar12 = dVar22 + dVar18;
          dVar16 = dVar16 + (dVar17 - (dVar21 - dVar22));
          dVar19 = dVar19 + (dVar18 - (dVar12 - dVar22));
          uVar4 = (undefined4)((ulonglong)dVar20 >> 0x20);
          FUN_41f2e068(SUB84(dVar11,0),uVar4,SUB84(dVar21 - dVar22,0),in_s3,SUB84(dVar16,0));
          FUN_41f26da0();
          dVar22 = -(double)CONCAT44(uVar4,SUB84(dVar11,0));
        }
        dVar19 = (((dVar12 - 2.718281828459045) - 1.4456468917292502e-16) + dVar19) /
                 2.718281828459045;
        FUN_41f26da0(SUB84(dVar19,0));
        FUN_41f26da0(SUB84(dVar11 / dVar21,0));
        pdVar6 = local_b0;
        pdVar2 = (double *)&DAT_41f5e9b8;
        dVar18 = -0.002777777777777778;
        local_c8 = local_c8 / (dVar12 * dVar21);
        dVar23 = 1.0 / dVar21;
        dVar12 = 1.0 / dVar12;
        dVar17 = dVar23 * local_c8 * (dVar12 + dVar23);
        while( true ) {
          local_c8 = dVar17 + dVar12 * dVar12 * local_c8;
          dVar17 = dVar17 * dVar23 * dVar23;
          *pdVar6 = local_c8 * dVar18;
          pdVar6 = pdVar6 + 1;
          if (adStack_58 == pdVar6) break;
          dVar18 = *pdVar2;
          pdVar2 = pdVar2 + 1;
        }
        dVar12 = 0.0;
        pdVar6 = adStack_58;
        do {
          pdVar6 = pdVar6 + -1;
          dVar12 = dVar12 + *pdVar6;
        } while (pdVar6 != &local_b8);
        uVar4 = SUB84(dVar19 * dVar11 + ((dVar21 - 0.5) + dVar16) * (dVar11 / dVar21) + dVar22 +
                      dVar12 + dVar20,0);
      }
      return uVar4;
    }
    if (uVar7 < 0x3fd00000) {
      dVar11 = sin(in_d0 * 3.141592653589793);
    }
    else {
      dVar20 = -in_d0;
      dVar11 = floorl(dVar20);
      uVar9 = uVar9 & 0xfffffff | (uint)(dVar20 == dVar11) << 0x1e;
      if ((byte)(uVar9 >> 0x1e) == 0) {
        dVar11 = floorl(dVar20 * 0.5);
        dVar11 = dVar20 * 0.5 - dVar11;
        dVar11 = dVar11 + dVar11;
        iVar3 = (int)(longlong)(dVar11 * 4.0);
      }
      else {
        uVar14 = SUB84(4503599627370496.0 - in_d0,0);
        iVar3 = (uVar14 & 1) << 2;
        dVar11 = (double)VectorSignedToFloat(uVar14 & 1,(byte)(uVar9 >> 0x16) & 3);
      }
      switch(iVar3) {
      case 0:
        dVar11 = sin(dVar11 * 3.141592653589793);
        dVar11 = -dVar11;
        break;
      case 1:
      case 2:
        dVar11 = cosf32x((0.5 - dVar11) * 3.141592653589793);
        dVar11 = -dVar11;
        break;
      case 3:
      case 4:
        dVar11 = sin((1.0 - dVar11) * 3.141592653589793);
        dVar11 = -dVar11;
        break;
      case 5:
      case 6:
        dVar11 = cosf32x((dVar11 - 1.5) * 3.141592653589793);
        break;
      default:
        dVar11 = sin((dVar11 - 2.0) * 3.141592653589793);
        dVar11 = -dVar11;
      }
    }
    uVar9 = uVar9 & 0xfffffff | (uint)(dVar11 == 0.0) << 0x1e;
    if ((byte)(uVar9 >> 0x1e) != 0) {
      return SUB84(1.0 / (double)ABS((float)dVar11),0);
    }
    unaff_d10 = logf64(3.141592653589793 / ABS(in_d0 * dVar11));
    in_fpscr = uVar9 & 0xfffffff | (uint)(dVar11 < 0.0) << 0x1f | (uint)(dVar11 == 0.0) << 0x1e |
               (uint)(0.0 <= dVar11) << 0x1d;
    if ((int)in_fpscr < 0) {
      *param_1 = 0xffffffff;
    }
    if ((uVar7 == 0x3ff00000 && iVar8 == 0) || (dVar20 = -in_d0, uVar7 == 0x40000000 && iVar8 == 0))
    {
      dVar11 = 0.0;
      goto LAB_41f22a92;
    }
  }
  else if ((uVar7 == 0x3ff00000 && iVar8 == 0) ||
          (dVar20 = in_d0, uVar7 == 0x40000000 && iVar8 == 0)) {
    dVar11 = 0.0;
    goto LAB_41f22a0e;
  }
  if ((int)(uVar15 << 1) < 0) {
    if (0x401fffff < uVar7) {
      if (uVar7 < 0x43900000) {
        dVar11 = logf64(dVar20);
        dVar21 = 1.0 / dVar20;
        dVar19 = dVar21 * dVar21;
        dVar11 = (((((dVar19 * -0.0016309293409657527 + 0.0008363399189962821) * dVar19 -
                    0.00059518755745034) * dVar19 + 0.0007936505586430196) * dVar19 -
                  0.0027777777772877554) * dVar19 + 0.08333333333333297) * dVar21 +
                 0.4189385332046727 + (dVar20 - 0.5) * (dVar11 - 1.0);
      }
      else {
        dVar11 = logf64(dVar20);
        dVar11 = (dVar11 - 1.0) * dVar20;
      }
      goto switchD_41f22e78_default;
    }
    dVar19 = (double)VectorSignedToFloat((int)(longlong)dVar20,(byte)(in_fpscr >> 0x16) & 3);
    dVar19 = dVar20 - dVar19;
    dVar11 = (((((((dVar19 * 3.194753265841009e-05 + 0.0018402845140733772) * dVar19 +
                  0.02664227030336386) * dVar19 + 0.14635047265246445) * dVar19 + 0.325778796408931)
                * dVar19 + 0.21498241596060885) * dVar19 - 0.07721566490153287) * dVar19) /
             ((((((dVar19 * 7.326684307446256e-06 + 0.0007779424963818936) * dVar19 +
                 0.01864591917156529) * dVar19 + 0.17193386563280308) * dVar19 + 0.7219355475671381)
               * dVar19 + 1.3920053346762105) * dVar19 + 1.0) + dVar19 * 0.5;
    switch((int)(longlong)dVar20) {
    case 3:
      dVar20 = 1.0;
      goto LAB_41f22ece;
    case 4:
      dVar20 = 1.0;
      goto LAB_41f22ec2;
    case 5:
      dVar20 = 1.0;
      goto LAB_41f22eb6;
    case 6:
      dVar20 = 1.0;
      break;
    case 7:
      dVar20 = dVar19 + 6.0;
      break;
    default:
      goto switchD_41f22e78_default;
    }
    dVar20 = (dVar19 + 5.0) * dVar20;
LAB_41f22eb6:
    dVar20 = (dVar19 + 4.0) * dVar20;
LAB_41f22ec2:
    dVar20 = (dVar19 + 3.0) * dVar20;
LAB_41f22ece:
    dVar20 = logf64((dVar19 + 2.0) * dVar20);
    dVar11 = dVar11 + dVar20;
  }
  else {
    if (uVar7 < 0x3feccccd) {
      dVar11 = logf64(dVar20);
      dVar11 = -dVar11;
      if (uVar7 < 0x3fe76944) {
        if (uVar7 < 0x3fcda661) goto LAB_41f22fd6;
        dVar19 = 0.46163214496836225;
        goto LAB_41f22f26;
      }
      dVar20 = 1.0 - dVar20;
    }
    else {
      if (uVar7 < 0x3ffbb4c3) {
        if (uVar7 < 0x3ff3b4c4) {
          dVar11 = 0.0;
          dVar20 = dVar20 - 1.0;
LAB_41f22fd6:
          dVar11 = ((((((dVar20 * 0.013381091853678766 + 0.22896372806469245) * dVar20 +
                       0.9777175279633727) * dVar20 + 1.4549225013723477) * dVar20 +
                     0.6328270640250934) * dVar20 - 0.07721566490153287) * dVar20) /
                   (((((dVar20 * 0.003217092422824239 + 0.10422264559336913) * dVar20 +
                      0.7692851504566728) * dVar20 + 2.128489763798934) * dVar20 +
                    2.4559779371304113) * dVar20 + 1.0) + dVar20 * -0.5 + dVar11;
          goto switchD_41f22e78_default;
        }
        dVar19 = 1.4616321449683622;
        dVar11 = 0.0;
LAB_41f22f26:
        dVar20 = dVar20 - dVar19;
        dVar19 = dVar20 * dVar20 * dVar20;
        dVar11 = ((((((dVar19 * 0.00031563207090362595 - 0.0014034646998923284) * dVar19 +
                     0.006100538702462913) * dVar19 - 0.032788541075985965) * dVar19 +
                   0.48383612272381005) * dVar20 * dVar20 -
                  (-3.638676997039505e-18 -
                  (((((dVar19 * -0.00031275416837512086 + 0.000881081882437654) * dVar19 -
                     0.0036845201678113826) * dVar19 + 0.01797067508118204) * dVar19 -
                   0.1475877229945939) +
                  ((((dVar19 * 0.0003355291926355191 - 0.0005385953053567405) * dVar19 +
                    0.0022596478090061247) * dVar19 - 0.010314224129834144) * dVar19 +
                  0.06462494023913339) * dVar20) * dVar19)) - 0.12148629053584961) + dVar11;
        goto switchD_41f22e78_default;
      }
      dVar11 = 0.0;
      dVar20 = 2.0 - dVar20;
    }
    dVar19 = dVar20 * dVar20;
    dVar11 = (((((((dVar19 * 4.4864094961891516e-05 + 0.00010801156724758394) * dVar19 +
                  0.0005100697921535113) * dVar19 + 0.0028905138367341563) * dVar19 +
                0.020580808432516733) * dVar19 + 0.3224670334241136) * dVar19 +
              (((((dVar19 * 2.5214456545125733e-05 + 0.00022086279071390839) * dVar19 +
                 0.0011927076318336207) * dVar19 + 0.007385550860814029) * dVar19 +
               0.06735230105312927) * dVar19 + 0.07721566490153287) * dVar20) - dVar20 * 0.5) +
             dVar11;
  }
switchD_41f22e78_default:
  if ((longlong)in_d0 < 0) {
LAB_41f22a92:
    return SUB84(unaff_d10 - dVar11,0);
  }
LAB_41f22a0e:
  return SUB84(dVar11,0);
}
