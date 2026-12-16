// 功能：实现 sincos：处理相关业务逻辑；调用 ABS、coprocessor_movefromRt、FUN_41f3c870，操作全局量 DAT_41f5f998、DAT_41f5f9a0，根据条件分支处理。
// 名称：sincos
// 地址：0x41f2c3d0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void sincos(double __x,double *__sinx,double *__cosx)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  double *pdVar5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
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
  double local_28;
  double local_20;

  uVar4 = (uint)((ulonglong)__x >> 0x20) & 0x7fffffff;
  pdVar5 = __cosx;
  if (uVar4 < 0x400368fd) {
    if (uVar4 < 0x3e400000) {
      *__sinx = __x;
      *(undefined4 *)__cosx = 0;
      *(undefined4 *)((int)__cosx + 4) = 0x3ff00000;
      goto joined_r0x41f2c592;
    }
    if (uVar4 < 0x3feb6000) {
      dVar6 = ABS(__x);
      if (dVar6 < 0.126) {
        dVar10 = __x * __x;
        iVar1 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
        dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
        dVar12 = *(double *)(&DAT_41f5f9a0 + iVar1);
        dVar9 = *(double *)(&DAT_41f5f9a8 + iVar1);
        dVar8 = *(double *)(&DAT_41f5f9b0 + iVar1);
        dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
        dVar6 = (((((dVar10 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar10 -
                   0.00019841269834414642) * dVar10 + 0.008333333333332329) * dVar10 -
                 0.16666666666666666) * __x - 0.0) * dVar10 + 0.0 + __x;
      }
      else {
        dVar13 = -0.0;
        dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
        dVar10 = dVar7 * dVar7;
        iVar1 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
        dVar12 = *(double *)(&DAT_41f5f9a0 + iVar1);
        dVar8 = *(double *)(&DAT_41f5f9b0 + iVar1);
        dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
        dVar9 = *(double *)(&DAT_41f5f9a8 + iVar1);
        if (0.0 < __x) {
          dVar13 = 0.0;
        }
        dVar6 = dVar13 + (dVar10 * 0.008333332142857223 - 0.16666666666666488) * dVar7 * dVar10 +
                dVar7;
        dVar6 = ABS(((dVar12 + dVar6 * dVar8) -
                    (dVar7 * dVar13 +
                    ((dVar10 * 0.001388888740079376 - 0.04166666666666644) * dVar10 + 0.5) * dVar10)
                    * dVar11) + dVar6 * dVar9 + dVar11);
        if ((longlong)__x < 0) {
          dVar6 = -dVar6;
        }
      }
      dVar10 = 0.0;
      if (__x < 0.0) {
        dVar10 = -0.0;
      }
      dVar10 = dVar10 + dVar7;
      *__sinx = dVar6;
      dVar6 = dVar10 * dVar10;
      dVar10 = dVar10 + (dVar6 * 0.008333332142857223 - 0.16666666666666488) * dVar10 * dVar6;
      *__cosx = (((dVar8 - dVar10 * dVar12) -
                 ((dVar6 * 0.001388888740079376 - 0.04166666666666644) * dVar6 + 0.5) * dVar6 *
                 dVar9) - dVar10 * dVar11) + dVar9;
      goto joined_r0x41f2c592;
    }
    dVar6 = (1.5707963267948966 - ABS(__x)) + 6.123233995736766e-17;
    dVar10 = ((1.5707963267948966 - ABS(__x)) - dVar6) + 6.123233995736766e-17;
    if (dVar6 < 0.0) {
      dVar8 = -dVar10;
    }
    else {
      dVar8 = dVar10;
    }
    dVar15 = ABS(dVar6);
    dVar13 = dVar15 - ((dVar15 + 52776558133248.0) - 52776558133248.0);
    dVar8 = dVar13 + dVar8;
    iVar1 = SUB84(dVar15 + 52776558133248.0,0) * 0x20;
    dVar14 = *(double *)(&DAT_41f5f9b0 + iVar1);
    dVar7 = *(double *)(&DAT_41f5f9a0 + iVar1);
    dVar12 = *(double *)(&DAT_41f5f9a8 + iVar1);
    dVar9 = dVar8 * dVar8;
    dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
    dVar8 = dVar8 + (dVar9 * 0.008333332142857223 - 0.16666666666666488) * dVar8 * dVar9;
    dVar8 = ABS((((dVar14 - dVar8 * dVar7) -
                 ((dVar9 * 0.001388888740079376 - 0.04166666666666644) * dVar9 + 0.5) * dVar9 *
                 dVar12) - dVar8 * dVar11) + dVar12);
    if ((longlong)__x < 0) {
      dVar8 = -dVar8;
    }
    *__sinx = dVar8;
    if (dVar15 < 0.126) {
      dVar8 = dVar6 * dVar6;
      dVar10 = dVar10 + (((((dVar8 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar8 -
                           0.00019841269834414642) * dVar8 + 0.008333333333332329) * dVar8 -
                         0.16666666666666666) * dVar6 - dVar10 * 0.5) * dVar8 + dVar6;
    }
    else {
      dVar8 = dVar13 * dVar13;
      if (dVar6 <= 0.0) {
        dVar10 = -dVar10;
      }
      dVar9 = dVar10 + (dVar8 * 0.008333332142857223 - 0.16666666666666488) * dVar8 * dVar13 +
              dVar13;
      dVar10 = ABS(((dVar7 + dVar9 * dVar14) -
                   (dVar10 * dVar13 +
                   ((dVar8 * 0.001388888740079376 - 0.04166666666666644) * dVar8 + 0.5) * dVar8) *
                   dVar11) + dVar9 * dVar12 + dVar11);
      if ((longlong)dVar6 < 0) goto LAB_41f2c546;
    }
  }
  else {
    if (0x7fefffff < uVar4) {
      if (1.79769313486232e+308 < ABS(__x)) {
        puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar3 = 0x21;
      }
      *__cosx = __x / __x;
      *__sinx = __x / __x;
      goto joined_r0x41f2c592;
    }
    if (uVar4 < 0x419921fb) {
      dVar6 = __x * 0.6366197723675814 + 6755399441055744.0;
      dVar8 = dVar6 - 6755399441055744.0;
      uVar2 = SUB84(dVar6,0) & 3;
      dVar6 = (__x - dVar8 * 1.5707963407039642) - dVar8 * -1.3909067564377153e-08;
      dVar10 = dVar6 - dVar8 * -4.97899623147991e-17;
      local_28 = dVar10 - dVar8 * -1.9034889620193266e-25;
      local_20 = ((dVar10 - local_28) - dVar8 * -1.9034889620193266e-25) +
                 ((dVar6 - dVar10) - dVar8 * -4.97899623147991e-17);
      uVar4 = uVar2;
    }
    else {
      uVar2 = FUN_41f3c870(&local_28,&local_20);
      uVar4 = uVar2 & 3;
    }
    if (uVar4 - 1 < 2) {
      local_28 = -local_28;
    }
    dVar6 = ABS(local_28);
    if (uVar4 - 1 < 2) {
      local_20 = -local_20;
    }
    if ((uVar2 & 1) != 0) {
      pdVar5 = __sinx;
      __sinx = __cosx;
    }
    if (dVar6 < 0.126) {
      dVar9 = local_28 * local_28;
      iVar1 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
      dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
      dVar12 = *(double *)(&DAT_41f5f9a0 + iVar1);
      dVar10 = *(double *)(&DAT_41f5f9a8 + iVar1);
      dVar8 = *(double *)(&DAT_41f5f9b0 + iVar1);
      dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
      dVar6 = local_20 +
              (((((dVar9 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar9 -
                 0.00019841269834414642) * dVar9 + 0.008333333333332329) * dVar9 -
               0.16666666666666666) * local_28 - local_20 * 0.5) * dVar9 + local_28;
    }
    else {
      if (local_28 <= 0.0) {
        dVar9 = -local_20;
      }
      else {
        dVar9 = local_20;
      }
      dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
      dVar13 = dVar7 * dVar7;
      iVar1 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
      dVar12 = *(double *)(&DAT_41f5f9a0 + iVar1);
      dVar8 = *(double *)(&DAT_41f5f9b0 + iVar1);
      dVar11 = *(double *)(&DAT_41f5f998 + iVar1);
      dVar10 = *(double *)(&DAT_41f5f9a8 + iVar1);
      dVar6 = dVar9 + (dVar13 * 0.008333332142857223 - 0.16666666666666488) * dVar7 * dVar13 + dVar7
      ;
      dVar6 = ABS(((dVar12 + dVar6 * dVar8) -
                  (dVar7 * dVar9 +
                  ((dVar13 * 0.001388888740079376 - 0.04166666666666644) * dVar13 + 0.5) * dVar13) *
                  dVar11) + dVar6 * dVar10 + dVar11);
      if ((longlong)local_28 < 0) {
        dVar6 = -dVar6;
      }
    }
    *__sinx = dVar6;
    if (local_28 < 0.0) {
      local_20 = -local_20;
    }
    local_20 = local_20 + dVar7;
    dVar6 = local_20 * local_20;
    local_20 = local_20 + (dVar6 * 0.008333332142857223 - 0.16666666666666488) * local_20 * dVar6;
    dVar10 = (((dVar8 - local_20 * dVar12) -
              ((dVar6 * 0.001388888740079376 - 0.04166666666666644) * dVar6 + 0.5) * dVar6 * dVar10)
             - local_20 * dVar11) + dVar10;
    if ((int)(uVar2 << 0x1e) < 0) {
LAB_41f2c546:
      dVar10 = -dVar10;
    }
  }
  *pdVar5 = dVar10;
joined_r0x41f2c592:
  if ((in_fpscr & 0xc00000) == 0) {
    return;
  }
  return;
}
