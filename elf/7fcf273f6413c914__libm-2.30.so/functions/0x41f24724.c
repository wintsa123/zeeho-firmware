// 功能：实现 atanf32x：处理相关业务逻辑；调用 ABS、FUN_41f24658，操作全局量 LAB_41f25682、DAT_41f594b0，根据条件分支处理，返回处理结果。
// 名称：atanf32x
// 地址：0x41f24724
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double atanf32x(double __x)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 extraout_s1;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;

  if (((~(uint)((ulonglong)__x >> 0x20) & 0x7ff00000) == 0) &&
     (((ulonglong)__x & 0xfffff00000000) != 0 || SUB84(__x,0) != 0)) {
    return __x + __x;
  }
  if (__x < 0.0) {
    dVar4 = -__x;
  }
  else {
    dVar4 = __x;
  }
  if (1.0 <= dVar4) {
    if (16.0 <= dVar4) {
      if (5805361265115136.0 <= dVar4) {
        if (0.0 < __x) {
          return 1.5707963267948966;
        }
        return -1.5707963267948966;
      }
      dVar6 = 1.0 / dVar4;
      dVar9 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
      dVar8 = dVar6 * dVar6;
      dVar5 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
      dVar7 = dVar5 * dVar9;
      dVar14 = dVar5 * (dVar4 - dVar9);
      dVar10 = (dVar6 - dVar5) * dVar9;
      dVar9 = (dVar6 - dVar5) * (dVar4 - dVar9);
      dVar5 = 1.5707963267948966 - dVar6;
      if (ABS(dVar6) < 1.5707963267948966) {
        dVar11 = (1.5707963267948966 - dVar5) - dVar6;
      }
      else {
        dVar11 = 1.5707963267948966 - (dVar6 + dVar5);
      }
      dVar11 = ((dVar11 + 6.123233995736766e-17) -
               ((1.0 - dVar4 * dVar6) - ((dVar7 - dVar4 * dVar6) + dVar14 + dVar10 + dVar9)) * dVar6
               ) - dVar6 * dVar8 *
                   (((((dVar8 * 0.07601836584380736 + -0.09090424391727987) * dVar8 +
                      0.11111109821886427) * dVar8 + -0.14285714283953163) * dVar8 +
                    0.19999999999998855) * dVar8 + -0.3333333333333333);
      dVar8 = (dVar11 - 8.584004768223103e-20) + dVar5;
      if (dVar11 + 8.584004768223103e-20 + dVar5 != dVar8) {
        dVar14 = dVar14 + dVar10;
        dVar8 = dVar7 + dVar14;
        dVar4 = ((((1.0 - dVar8) - ((dVar7 - dVar8) + dVar14 + dVar9)) + 0.0) - dVar6 * 0.0) / dVar4
        ;
        dVar14 = dVar6 + dVar4;
        dVar9 = (dVar14 - dVar14 * 134217729.0) + dVar14 * 134217729.0;
        dVar5 = dVar14 - dVar9;
        dVar10 = dVar9 * dVar5 + dVar9 * dVar5;
        dVar8 = dVar9 * dVar9 + dVar10;
        dVar4 = (dVar6 - dVar14) + dVar4;
        dVar10 = dVar14 * dVar4 + dVar14 * dVar4 + (dVar9 * dVar9 - dVar8) + dVar10 + dVar5 * dVar5;
        dVar7 = dVar8 + dVar10;
        dVar10 = (dVar8 - dVar7) + dVar10;
        dVar6 = dVar7 * ((((dVar7 * -0.05263157894736842 + 0.058823529411764705) * dVar7 +
                          -0.06666666666666667) * dVar7 + 0.07692307692307693) * dVar7 +
                        -0.09090909090909091);
        dVar8 = dVar6 + 0.1111111111111111;
        if (ABS(dVar6) < 0.1111111111111111) {
          dVar6 = (0.1111111111111111 - dVar8) + dVar6 + 0.0 + 6.1679056923619804e-18;
        }
        else {
          dVar6 = (dVar6 - dVar8) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
        }
        dVar18 = dVar6 + dVar8;
        dVar17 = (dVar7 - dVar7 * 134217729.0) + dVar7 * 134217729.0;
        dVar13 = (dVar18 - dVar18 * 134217729.0) + dVar18 * 134217729.0;
        dVar15 = dVar7 - dVar17;
        dVar11 = dVar15 * dVar13 + dVar17 * (dVar18 - dVar13);
        dVar12 = dVar17 * dVar13 + dVar11;
        dVar8 = dVar10 * dVar18 + ((dVar8 - dVar18) + dVar6) * dVar7 +
                (dVar17 * dVar13 - dVar12) + dVar11 + dVar15 * (dVar18 - dVar13);
        dVar6 = dVar12 + dVar8;
        dVar8 = (dVar12 - dVar6) + dVar8;
        dVar11 = dVar6 + -0.14285714285714285;
        if (0.14285714285714285 <= ABS(dVar6)) {
          dVar8 = (dVar6 - dVar11) + -0.14285714285714285 + -7.93016446160826e-18 + dVar8;
        }
        else {
          dVar8 = (-0.14285714285714285 - dVar11) + dVar6 + dVar8 + -7.93016446160826e-18;
        }
        dVar13 = dVar8 + dVar11;
        dVar12 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar6 = dVar15 * dVar12 + dVar17 * (dVar13 - dVar12);
        dVar18 = dVar17 * dVar12 + dVar6;
        dVar6 = dVar10 * dVar13 + ((dVar11 - dVar13) + dVar8) * dVar7 +
                (dVar17 * dVar12 - dVar18) + dVar6 + dVar15 * (dVar13 - dVar12);
        dVar8 = dVar18 + dVar6;
        dVar6 = (dVar18 - dVar8) + dVar6;
        dVar11 = dVar8 + 0.2;
        if (0.2 <= ABS(dVar8)) {
          dVar6 = (dVar8 - dVar11) + 0.2 + -1.1102230246251566e-17 + dVar6;
        }
        else {
          dVar6 = (0.2 - dVar11) + dVar8 + dVar6 + -1.1102230246251566e-17;
        }
        dVar13 = dVar6 + dVar11;
        dVar12 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar8 = dVar15 * dVar12 + dVar17 * (dVar13 - dVar12);
        dVar18 = dVar17 * dVar12 + dVar8;
        dVar6 = dVar10 * dVar13 + ((dVar11 - dVar13) + dVar6) * dVar7 +
                (dVar17 * dVar12 - dVar18) + dVar8 + dVar15 * (dVar13 - dVar12);
        dVar8 = dVar18 + dVar6;
        dVar6 = (dVar18 - dVar8) + dVar6;
        dVar11 = dVar8 + -0.3333333333333333;
        if (0.3333333333333333 <= ABS(dVar8)) {
          dVar6 = (dVar8 - dVar11) + -0.3333333333333333 + -1.850371707708594e-17 + dVar6;
        }
        else {
          dVar6 = (-0.3333333333333333 - dVar11) + dVar8 + dVar6 + -1.850371707708594e-17;
        }
        dVar8 = dVar6 + dVar11;
        dVar18 = (dVar8 - dVar8 * 134217729.0) + dVar8 * 134217729.0;
        dVar12 = dVar15 * dVar18 + dVar17 * (dVar8 - dVar18);
        dVar16 = dVar17 * dVar18 + dVar12;
        dVar13 = ABS(dVar14);
        dVar10 = dVar10 * dVar8 + ((dVar11 - dVar8) + dVar6) * dVar7 +
                 (dVar17 * dVar18 - dVar16) + dVar12 + dVar15 * (dVar8 - dVar18);
        dVar6 = dVar16 + dVar10;
        dVar7 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
        dVar11 = dVar5 * dVar7 + dVar9 * (dVar6 - dVar7);
        dVar8 = dVar9 * dVar7 + dVar11;
        dVar9 = dVar4 * dVar6 + ((dVar16 - dVar6) + dVar10) * dVar14 +
                (dVar9 * dVar7 - dVar8) + dVar11 + dVar5 * (dVar6 - dVar7);
        dVar6 = dVar8 + dVar9;
        dVar10 = dVar14 + dVar6;
        dVar5 = ABS(dVar6);
        dVar8 = dVar8 - dVar6;
        if (dVar13 <= dVar5) {
          dVar6 = dVar6 - dVar10;
        }
        else {
          dVar14 = dVar14 - dVar10;
        }
        dVar8 = dVar8 + dVar9;
        if (dVar5 < dVar13) {
          dVar8 = dVar14 + dVar6 + dVar8;
        }
        else {
          dVar4 = dVar6 + dVar14 + dVar4;
        }
        dVar6 = dVar4 + dVar8 + dVar10;
        dVar14 = 1.5707963267948966 - dVar6;
        dVar9 = ABS(dVar6);
        dVar10 = dVar10 - dVar6;
        if (dVar9 < 1.5707963267948966) {
          dVar5 = (1.5707963267948966 - dVar14) - dVar6;
        }
        else {
          dVar6 = dVar6 + dVar14;
          dVar5 = dVar9;
        }
        dVar10 = dVar10 + dVar4 + dVar8;
        if (1.5707963267948966 <= dVar9) {
          dVar10 = ((1.5707963267948966 - dVar6) + 6.123233995736766e-17) - dVar10;
        }
        else {
          dVar10 = (dVar5 - dVar10) + 6.123233995736766e-17;
        }
        dVar4 = dVar10 + dVar14;
        dVar10 = (dVar14 - dVar4) + dVar10;
        dVar8 = (dVar10 - 3.1220002325857517e-27) + dVar4;
        if (dVar10 + 3.1220002325857517e-27 + dVar4 != dVar8) goto LAB_41f25682;
      }
    }
    else {
      dVar9 = 1.0 / dVar4;
      dVar6 = 1.5707963267948966;
      dVar10 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
      dVar8 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
      dVar14 = dVar8 * dVar10;
      dVar5 = dVar8 * (dVar4 - dVar10);
      dVar7 = (dVar9 - dVar8) * dVar10;
      iVar2 = (int)(longlong)((dVar9 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
      iVar1 = iVar2 * 0x38;
      dVar10 = (dVar9 - dVar8) * (dVar4 - dVar10);
      dVar8 = (dVar9 - *(double *)(&DAT_41f594b0 + iVar1)) +
              ((1.0 - dVar4 * dVar9) - ((dVar14 - dVar4 * dVar9) + dVar5 + dVar7 + dVar10)) * dVar9;
      dVar11 = 6.123233995736766e-17 -
               (*(double *)(&DAT_41f594c0 + iVar1) +
               (*(double *)(&DAT_41f594c8 + iVar1) +
               (*(double *)(&DAT_41f594d0 + iVar1) +
               (*(double *)(&DAT_41f594d8 + iVar1) + dVar8 * *(double *)(&DAT_41f594e0 + iVar1)) *
               dVar8) * dVar8) * dVar8) * dVar8;
      if (iVar2 < 0x70) {
        dVar12 = 1.4160000326121623e-18;
      }
      else {
        dVar12 = 1.0810001563343117e-18;
      }
      dVar8 = (dVar11 - dVar12) + (1.5707963267948966 - *(double *)(&DAT_41f594b8 + iVar1));
      if (dVar12 + dVar11 + (1.5707963267948966 - *(double *)(&DAT_41f594b8 + iVar1)) != dVar8) {
        dVar5 = dVar5 + dVar7;
        iVar2 = iVar2 * 0x80;
        dVar8 = dVar14 + dVar5;
        dVar4 = ((((1.0 - dVar8) - ((dVar14 - dVar8) + dVar5 + dVar10)) + 0.0) - dVar9 * 0.0) /
                dVar4;
        dVar8 = dVar9 + dVar4;
        dVar10 = dVar8 - *(double *)(&DAT_41f51c30 + iVar2);
        dVar4 = (dVar9 - dVar8) + dVar4;
        dVar9 = dVar4 + dVar10;
        dVar14 = ABS(dVar10);
        dVar8 = *(double *)(&DAT_41f51c78 + iVar2);
        if (ABS(dVar4) < dVar14) {
          dVar10 = dVar10 - dVar9;
        }
        if (dVar14 <= ABS(dVar4)) {
          dVar4 = dVar4 - dVar9;
        }
        dVar4 = dVar4 + dVar10;
        dVar10 = dVar9 * (*(double *)(&DAT_41f51c88 + iVar2) +
                         (*(double *)(&DAT_41f51c90 + iVar2) +
                         (*(double *)(&DAT_41f51c98 + iVar2) +
                         (*(double *)(&DAT_41f51ca0 + iVar2) +
                         dVar9 * *(double *)(&DAT_41f51ca8 + iVar2)) * dVar9) * dVar9) * dVar9);
        dVar14 = dVar8 + dVar10;
        if (ABS(dVar8) <= ABS(dVar10)) {
          dVar8 = (dVar10 - dVar14) + dVar8 + *(double *)(&DAT_41f51c80 + iVar2) + 0.0;
        }
        else {
          dVar8 = (dVar8 - dVar14) + dVar10 + 0.0 + *(double *)(&DAT_41f51c80 + iVar2);
        }
        dVar13 = *(double *)(&DAT_41f51c68 + iVar2);
        dVar11 = dVar8 + dVar14;
        dVar10 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
        dVar5 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
        dVar7 = dVar9 - dVar10;
        dVar17 = dVar7 * dVar5 + dVar10 * (dVar11 - dVar5);
        dVar12 = dVar10 * dVar5 + dVar17;
        dVar8 = dVar4 * dVar11 + ((dVar14 - dVar11) + dVar8) * dVar9 +
                (dVar10 * dVar5 - dVar12) + dVar17 + dVar7 * (dVar11 - dVar5);
        dVar14 = dVar12 + dVar8;
        dVar8 = (dVar12 - dVar14) + dVar8;
        dVar5 = dVar13 + dVar14;
        if (ABS(dVar13) <= ABS(dVar14)) {
          dVar8 = (dVar14 - dVar5) + dVar13 + *(double *)(&DAT_41f51c70 + iVar2) + dVar8;
        }
        else {
          dVar8 = (dVar13 - dVar5) + dVar14 + dVar8 + *(double *)(&DAT_41f51c70 + iVar2);
        }
        dVar13 = *(double *)(&DAT_41f51c58 + iVar2);
        dVar11 = dVar8 + dVar5;
        dVar14 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
        dVar17 = dVar7 * dVar14 + dVar10 * (dVar11 - dVar14);
        dVar12 = dVar10 * dVar14 + dVar17;
        dVar8 = dVar4 * dVar11 + ((dVar5 - dVar11) + dVar8) * dVar9 +
                (dVar10 * dVar14 - dVar12) + dVar17 + dVar7 * (dVar11 - dVar14);
        dVar14 = dVar12 + dVar8;
        dVar8 = (dVar12 - dVar14) + dVar8;
        dVar5 = dVar13 + dVar14;
        if (ABS(dVar13) <= ABS(dVar14)) {
          dVar8 = (dVar14 - dVar5) + dVar13 + *(double *)(&DAT_41f51c60 + iVar2) + dVar8;
        }
        else {
          dVar8 = (dVar13 - dVar5) + dVar14 + dVar8 + *(double *)(&DAT_41f51c60 + iVar2);
        }
        dVar12 = *(double *)(&DAT_41f51c48 + iVar2);
        dVar11 = dVar8 + dVar5;
        dVar14 = (dVar11 - dVar11 * 134217729.0) + dVar11 * 134217729.0;
        dVar17 = dVar7 * dVar14 + dVar10 * (dVar11 - dVar14);
        dVar13 = dVar10 * dVar14 + dVar17;
        dVar8 = dVar4 * dVar11 + ((dVar5 - dVar11) + dVar8) * dVar9 +
                (dVar10 * dVar14 - dVar13) + dVar17 + dVar7 * (dVar11 - dVar14);
        dVar14 = dVar13 + dVar8;
        dVar8 = (dVar13 - dVar14) + dVar8;
        dVar5 = dVar12 + dVar14;
        if (ABS(dVar12) <= ABS(dVar14)) {
          dVar8 = (dVar14 - dVar5) + dVar12 + *(double *)(&DAT_41f51c50 + iVar2) + dVar8;
        }
        else {
          dVar8 = (dVar12 - dVar5) + dVar14 + dVar8 + *(double *)(&DAT_41f51c50 + iVar2);
        }
        dVar12 = *(double *)(&DAT_41f51c38 + iVar2);
        dVar13 = dVar8 + dVar5;
        dVar14 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
        dVar17 = dVar7 * dVar14 + dVar10 * (dVar13 - dVar14);
        dVar11 = dVar10 * dVar14 + dVar17;
        dVar4 = dVar4 * dVar13 + ((dVar5 - dVar13) + dVar8) * dVar9 +
                (dVar10 * dVar14 - dVar11) + dVar17 + dVar7 * (dVar13 - dVar14);
        dVar8 = dVar11 + dVar4;
        dVar4 = (dVar11 - dVar8) + dVar4;
        dVar9 = dVar12 + dVar8;
        if (ABS(dVar12) <= ABS(dVar8)) {
          dVar4 = (dVar8 - dVar9) + dVar12 + *(double *)(&DAT_41f51c40 + iVar2) + dVar4;
        }
        else {
          dVar4 = (dVar12 - dVar9) + dVar8 + dVar4 + *(double *)(&DAT_41f51c40 + iVar2);
        }
        dVar10 = dVar4 + dVar9;
        dVar8 = 1.5707963267948966 - dVar10;
        dVar14 = ABS(dVar10);
        dVar9 = dVar9 - dVar10;
        if (dVar14 < 1.5707963267948966) {
          dVar6 = 1.5707963267948966 - dVar8;
        }
        else {
          dVar10 = dVar10 + dVar8;
        }
        dVar9 = dVar9 + dVar4;
        if (dVar14 < 1.5707963267948966) {
          dVar9 = ((dVar6 - dVar10) - dVar9) + 6.123233995736766e-17;
        }
        else {
          dVar9 = ((dVar6 - dVar10) + 6.123233995736766e-17) - dVar9;
        }
        dVar4 = dVar9 + dVar8;
        dVar9 = (dVar8 - dVar4) + dVar9;
        dVar8 = (dVar9 - 1.5720001036888425e-26) + dVar4;
        if (dVar9 + 1.5720001036888425e-26 + dVar4 != dVar8) goto LAB_41f25682;
      }
    }
  }
  else {
    if (dVar4 < 0.0625) {
      if (dVar4 < 1.2904777690891933e-08) {
        if (dVar4 < 2.2250738585072014e-308) {
          return __x;
        }
        return __x;
      }
      dVar6 = __x * __x;
      dVar8 = __x * dVar6 *
              (((((dVar6 * 0.07601836584380736 + -0.09090424391727987) * dVar6 + 0.11111109821886427
                 ) * dVar6 + -0.14285714283953163) * dVar6 + 0.19999999999998855) * dVar6 +
              -0.3333333333333333);
      dVar4 = (dVar8 - __x * 7.915001768305528e-19) + __x;
      if (__x * 7.915001768305528e-19 + dVar8 + __x == dVar4) {
        return dVar4;
      }
      dVar8 = (__x - __x * 134217729.0) + __x * 134217729.0;
      dVar10 = __x - dVar8;
      dVar4 = dVar6 * ((((dVar6 * -0.05263157894736842 + 0.058823529411764705) * dVar6 +
                        -0.06666666666666667) * dVar6 + 0.07692307692307693) * dVar6 +
                      -0.09090909090909091);
      dVar9 = (dVar8 * dVar8 - dVar6) + dVar8 * dVar10 + dVar8 * dVar10 + dVar10 * dVar10;
      dVar14 = dVar4 + 0.1111111111111111;
      if (ABS(dVar4) < 0.1111111111111111) {
        dVar4 = (0.1111111111111111 - dVar14) + dVar4 + 0.0 + 6.1679056923619804e-18;
      }
      else {
        dVar4 = (dVar4 - dVar14) + 0.1111111111111111 + 6.1679056923619804e-18 + 0.0;
      }
      dVar12 = dVar4 + dVar14;
      dVar7 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
      dVar5 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
      dVar11 = dVar6 - dVar7;
      dVar17 = dVar11 * dVar5 + dVar7 * (dVar12 - dVar5);
      dVar13 = dVar7 * dVar5 + dVar17;
      dVar4 = dVar9 * dVar12 + ((dVar14 - dVar12) + dVar4) * dVar6 +
              (dVar7 * dVar5 - dVar13) + dVar17 + dVar11 * (dVar12 - dVar5);
      dVar14 = dVar13 + dVar4;
      dVar4 = (dVar13 - dVar14) + dVar4;
      dVar5 = dVar14 + -0.14285714285714285;
      if (0.14285714285714285 <= ABS(dVar14)) {
        dVar4 = (dVar14 - dVar5) + -0.14285714285714285 + -7.93016446160826e-18 + dVar4;
      }
      else {
        dVar4 = (-0.14285714285714285 - dVar5) + dVar14 + dVar4 + -7.93016446160826e-18;
      }
      dVar12 = dVar4 + dVar5;
      dVar14 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
      dVar17 = dVar11 * dVar14 + dVar7 * (dVar12 - dVar14);
      dVar13 = dVar7 * dVar14 + dVar17;
      dVar4 = dVar9 * dVar12 + ((dVar5 - dVar12) + dVar4) * dVar6 +
              (dVar7 * dVar14 - dVar13) + dVar17 + dVar11 * (dVar12 - dVar14);
      dVar14 = dVar13 + dVar4;
      dVar4 = (dVar13 - dVar14) + dVar4;
      dVar5 = dVar14 + 0.2;
      if (0.2 <= ABS(dVar14)) {
        dVar4 = (dVar14 - dVar5) + 0.2 + -1.1102230246251566e-17 + dVar4;
      }
      else {
        dVar4 = (0.2 - dVar5) + dVar14 + dVar4 + -1.1102230246251566e-17;
      }
      dVar12 = dVar4 + dVar5;
      dVar14 = (dVar12 - dVar12 * 134217729.0) + dVar12 * 134217729.0;
      dVar17 = dVar11 * dVar14 + dVar7 * (dVar12 - dVar14);
      dVar13 = dVar7 * dVar14 + dVar17;
      dVar4 = dVar9 * dVar12 + ((dVar5 - dVar12) + dVar4) * dVar6 +
              (dVar7 * dVar14 - dVar13) + dVar17 + dVar11 * (dVar12 - dVar14);
      dVar14 = dVar13 + dVar4;
      dVar4 = (dVar13 - dVar14) + dVar4;
      dVar5 = dVar14 + -0.3333333333333333;
      if (0.3333333333333333 <= ABS(dVar14)) {
        dVar4 = (dVar14 - dVar5) + -0.3333333333333333 + -1.850371707708594e-17 + dVar4;
      }
      else {
        dVar4 = (-0.3333333333333333 - dVar5) + dVar14 + dVar4 + -1.850371707708594e-17;
      }
      dVar12 = 0.0;
      dVar13 = dVar4 + dVar5;
      dVar17 = (dVar13 - dVar13 * 134217729.0) + dVar13 * 134217729.0;
      dVar15 = dVar11 * dVar17 + dVar7 * (dVar13 - dVar17);
      dVar14 = dVar7 * dVar17 + dVar15;
      dVar4 = dVar9 * dVar13 + ((dVar5 - dVar13) + dVar4) * dVar6 +
              (dVar7 * dVar17 - dVar14) + dVar15 + dVar11 * (dVar13 - dVar17);
      dVar6 = dVar14 + dVar4;
      dVar9 = (dVar6 - dVar6 * 134217729.0) + dVar6 * 134217729.0;
      dVar7 = dVar10 * dVar9 + dVar8 * (dVar6 - dVar9);
      dVar5 = dVar8 * dVar9 + dVar7;
      dVar4 = dVar6 * 0.0 + ((dVar14 - dVar6) + dVar4) * __x +
              (dVar8 * dVar9 - dVar5) + dVar7 + dVar10 * (dVar6 - dVar9);
      dVar6 = dVar5 + dVar4;
      dVar4 = (dVar5 - dVar6) + dVar4;
      dVar8 = __x + dVar6;
      if (ABS(__x) <= ABS(dVar6)) {
        dVar12 = (dVar6 - dVar8) + __x + 0.0;
      }
      else {
        dVar4 = (__x - dVar8) + dVar6 + dVar4;
      }
      dVar6 = dVar12 + dVar4 + dVar8;
      dVar8 = (dVar8 - dVar6) + dVar12 + dVar4;
      dVar4 = (dVar8 - dVar6 * 5.000000097707407e-26) + dVar6;
      if (dVar6 * 5.000000097707407e-26 + dVar8 + dVar6 == dVar4) {
        return dVar4;
      }
LAB_41f25682:
      uVar3 = FUN_41f24658();
      return (double)CONCAT44(extraout_s1,uVar3);
    }
    iVar2 = (int)(longlong)((dVar4 * 256.0 + 4503599627370496.0) - 4503599627370496.0) + -0x10;
    iVar1 = iVar2 * 0x38;
    dVar6 = dVar4 - *(double *)(&DAT_41f594b0 + iVar1);
    dVar9 = *(double *)(&DAT_41f594b8 + iVar1);
    dVar6 = dVar6 * (*(double *)(&DAT_41f594c0 + iVar1) +
                    (*(double *)(&DAT_41f594c8 + iVar1) +
                    (*(double *)(&DAT_41f594d0 + iVar1) +
                    (*(double *)(&DAT_41f594d8 + iVar1) + dVar6 * *(double *)(&DAT_41f594e0 + iVar1)
                    ) * dVar6) * dVar6) * dVar6);
    if (iVar2 < 0x70) {
      if (iVar2 < 0x30) {
        dVar10 = 1.3010002553352426e-17;
      }
      else {
        dVar10 = 4.008001087729739e-18;
      }
    }
    else if (iVar2 < 0xb0) {
      dVar10 = 1.562000719450222e-18;
    }
    else {
      dVar10 = 1.009000701456471e-18;
    }
    dVar8 = (dVar6 - dVar10 * dVar9) + dVar9;
    if (dVar10 * dVar9 + dVar6 + dVar9 != dVar8) {
      iVar2 = iVar2 * 0x80;
      dVar4 = dVar4 - *(double *)(&DAT_41f51c30 + iVar2);
      dVar8 = *(double *)(&DAT_41f51c78 + iVar2);
      dVar6 = dVar4 * (*(double *)(&DAT_41f51c88 + iVar2) +
                      (*(double *)(&DAT_41f51c90 + iVar2) +
                      (*(double *)(&DAT_41f51c98 + iVar2) +
                      (*(double *)(&DAT_41f51ca0 + iVar2) +
                      dVar4 * *(double *)(&DAT_41f51ca8 + iVar2)) * dVar4) * dVar4) * dVar4);
      dVar9 = dVar8 + dVar6;
      if (ABS(dVar8) <= ABS(dVar6)) {
        dVar6 = (dVar6 - dVar9) + dVar8 + *(double *)(&DAT_41f51c80 + iVar2) + 0.0;
      }
      else {
        dVar6 = (dVar8 - dVar9) + dVar6 + 0.0 + *(double *)(&DAT_41f51c80 + iVar2);
      }
      dVar11 = *(double *)(&DAT_41f51c68 + iVar2);
      dVar5 = dVar6 + dVar9;
      dVar8 = (dVar4 - dVar4 * 134217729.0) + dVar4 * 134217729.0;
      dVar10 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
      dVar14 = dVar4 - dVar8;
      dVar12 = dVar14 * dVar10 + dVar8 * (dVar5 - dVar10);
      dVar7 = dVar8 * dVar10 + dVar12;
      dVar6 = dVar5 * 0.0 + ((dVar9 - dVar5) + dVar6) * dVar4 +
              (dVar8 * dVar10 - dVar7) + dVar12 + dVar14 * (dVar5 - dVar10);
      dVar9 = dVar7 + dVar6;
      dVar6 = (dVar7 - dVar9) + dVar6;
      dVar10 = dVar11 + dVar9;
      if (ABS(dVar11) <= ABS(dVar9)) {
        dVar6 = (dVar9 - dVar10) + dVar11 + *(double *)(&DAT_41f51c70 + iVar2) + dVar6;
      }
      else {
        dVar6 = (dVar11 - dVar10) + dVar9 + dVar6 + *(double *)(&DAT_41f51c70 + iVar2);
      }
      dVar11 = *(double *)(&DAT_41f51c58 + iVar2);
      dVar5 = dVar6 + dVar10;
      dVar9 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
      dVar12 = dVar14 * dVar9 + dVar8 * (dVar5 - dVar9);
      dVar7 = dVar8 * dVar9 + dVar12;
      dVar6 = dVar5 * 0.0 + ((dVar10 - dVar5) + dVar6) * dVar4 +
              (dVar8 * dVar9 - dVar7) + dVar12 + dVar14 * (dVar5 - dVar9);
      dVar9 = dVar7 + dVar6;
      dVar6 = (dVar7 - dVar9) + dVar6;
      dVar10 = dVar11 + dVar9;
      if (ABS(dVar11) <= ABS(dVar9)) {
        dVar6 = (dVar9 - dVar10) + dVar11 + *(double *)(&DAT_41f51c60 + iVar2) + dVar6;
      }
      else {
        dVar6 = (dVar11 - dVar10) + dVar9 + dVar6 + *(double *)(&DAT_41f51c60 + iVar2);
      }
      dVar11 = *(double *)(&DAT_41f51c48 + iVar2);
      dVar5 = dVar6 + dVar10;
      dVar9 = (dVar5 - dVar5 * 134217729.0) + dVar5 * 134217729.0;
      dVar12 = dVar14 * dVar9 + dVar8 * (dVar5 - dVar9);
      dVar7 = dVar8 * dVar9 + dVar12;
      dVar6 = dVar5 * 0.0 + ((dVar10 - dVar5) + dVar6) * dVar4 +
              (dVar8 * dVar9 - dVar7) + dVar12 + dVar14 * (dVar5 - dVar9);
      dVar9 = dVar7 + dVar6;
      dVar6 = (dVar7 - dVar9) + dVar6;
      dVar10 = dVar11 + dVar9;
      if (ABS(dVar11) <= ABS(dVar9)) {
        dVar6 = (dVar9 - dVar10) + dVar11 + *(double *)(&DAT_41f51c50 + iVar2) + dVar6;
      }
      else {
        dVar6 = (dVar11 - dVar10) + dVar9 + dVar6 + *(double *)(&DAT_41f51c50 + iVar2);
      }
      dVar11 = *(double *)(&DAT_41f51c38 + iVar2);
      dVar9 = dVar6 + dVar10;
      dVar5 = (dVar9 - dVar9 * 134217729.0) + dVar9 * 134217729.0;
      dVar12 = dVar14 * dVar5 + dVar8 * (dVar9 - dVar5);
      dVar7 = dVar8 * dVar5 + dVar12;
      dVar4 = dVar9 * 0.0 + ((dVar10 - dVar9) + dVar6) * dVar4 +
              (dVar8 * dVar5 - dVar7) + dVar12 + dVar14 * (dVar9 - dVar5);
      dVar6 = dVar7 + dVar4;
      dVar4 = (dVar7 - dVar6) + dVar4;
      dVar8 = dVar11 + dVar6;
      if (ABS(dVar11) <= ABS(dVar6)) {
        dVar4 = (dVar6 - dVar8) + dVar11 + *(double *)(&DAT_41f51c40 + iVar2) + dVar4;
      }
      else {
        dVar4 = (dVar11 - dVar8) + dVar6 + dVar4 + *(double *)(&DAT_41f51c40 + iVar2);
      }
      dVar6 = dVar4 + dVar8;
      dVar4 = (dVar8 - dVar6) + dVar4;
      dVar8 = (dVar4 - dVar6 * 2.0010011528754948e-26) + dVar6;
      if (dVar6 * 2.0010011528754948e-26 + dVar4 + dVar6 != dVar8) goto LAB_41f25682;
    }
  }
  dVar8 = ABS(dVar8);
  if ((longlong)__x < 0) {
    dVar8 = -dVar8;
  }
  return dVar8;
}
