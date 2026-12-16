// 功能：实现 sin：处理相关业务逻辑；调用 ABS、coprocessor_movefromRt、FUN_41f3c870，操作全局量 DAT_41f5f9a0、DAT_41f5f9b0，根据条件分支处理，返回处理结果。
// 名称：sin
// 地址：0x41f27398
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double sin(double __x)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_20;
  double local_18;

  uVar5 = (uint)((ulonglong)__x >> 0x20) & 0x7fffffff;
  if (uVar5 < 0x3e500000) goto joined_r0x41f273ee;
  if (uVar5 < 0x3feb6000) {
    dVar6 = ABS(__x);
    if (dVar6 < 0.126) {
      dVar6 = __x * __x;
      __x = (((((dVar6 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar6 -
               0.00019841269834414642) * dVar6 + 0.008333333333332329) * dVar6 - 0.16666666666666666
             ) * __x - 0.0) * dVar6 + 0.0 + __x;
      goto joined_r0x41f273ee;
    }
    dVar9 = -0.0;
    dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
    dVar10 = dVar7 * dVar7;
    iVar3 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
    if (0.0 < __x) {
      dVar9 = 0.0;
    }
    dVar6 = dVar9 + (dVar10 * 0.008333332142857223 - 0.16666666666666488) * dVar7 * dVar10 + dVar7;
    dVar6 = ((*(double *)(&DAT_41f5f9a0 + iVar3) + dVar6 * *(double *)(&DAT_41f5f9b0 + iVar3)) -
            (dVar7 * dVar9 +
            ((dVar10 * 0.001388888740079376 - 0.04166666666666644) * dVar10 + 0.5) * dVar10) *
            *(double *)(&DAT_41f5f998 + iVar3)) + dVar6 * *(double *)(&DAT_41f5f9a8 + iVar3) +
            *(double *)(&DAT_41f5f998 + iVar3);
joined_r0x41f2769e:
    dVar6 = ABS(dVar6);
    bVar2 = -1 < (longlong)__x;
    __x = dVar6;
    if (bVar2) goto joined_r0x41f273ee;
  }
  else {
    if (uVar5 < 0x400368fd) {
      dVar6 = -6.123233995736766e-17;
      dVar9 = ABS(1.5707963267948966 - ABS(__x));
      dVar7 = dVar9 + 52776558133248.0;
      iVar3 = SUB84(dVar7,0) * 0x20;
      if (0.0 <= 1.5707963267948966 - ABS(__x)) {
        dVar6 = 6.123233995736766e-17;
      }
      dVar6 = (dVar9 - (dVar7 - 52776558133248.0)) + dVar6;
      dVar7 = dVar6 * dVar6;
      dVar6 = dVar6 + (dVar7 * 0.008333332142857223 - 0.16666666666666488) * dVar6 * dVar7;
      dVar6 = (((*(double *)(&DAT_41f5f9b0 + iVar3) - dVar6 * *(double *)(&DAT_41f5f9a0 + iVar3)) -
               ((dVar7 * 0.001388888740079376 - 0.04166666666666644) * dVar7 + 0.5) * dVar7 *
               *(double *)(&DAT_41f5f9a8 + iVar3)) - dVar6 * *(double *)(&DAT_41f5f998 + iVar3)) +
              *(double *)(&DAT_41f5f9a8 + iVar3);
      goto joined_r0x41f2769e;
    }
    if (uVar5 < 0x419921fb) {
      dVar6 = __x * 0.6366197723675814 + 6755399441055744.0;
      dVar9 = dVar6 - 6755399441055744.0;
      iVar3 = SUB84(dVar6,0);
      dVar6 = (__x - dVar9 * 1.5707963407039642) - dVar9 * -1.3909067564377153e-08;
      dVar10 = dVar6 - dVar9 * -4.97899623147991e-17;
      dVar7 = dVar10 - dVar9 * -1.9034889620193266e-25;
      dVar6 = ((dVar10 - dVar7) - dVar9 * -1.9034889620193266e-25) +
              ((dVar6 - dVar10) - dVar9 * -4.97899623147991e-17);
      if (iVar3 << 0x1f < 0) {
        dVar9 = ABS(dVar7) + 52776558133248.0;
        if (dVar7 < 0.0) {
          dVar6 = -dVar6;
        }
        iVar1 = SUB84(dVar9,0) * 0x20;
        dVar6 = (ABS(dVar7) - (dVar9 - 52776558133248.0)) + dVar6;
        dVar7 = dVar6 * dVar6;
        dVar6 = dVar6 + (dVar7 * 0.008333332142857223 - 0.16666666666666488) * dVar6 * dVar7;
        dVar6 = (((*(double *)(&DAT_41f5f9b0 + iVar1) - dVar6 * *(double *)(&DAT_41f5f9a0 + iVar1))
                 - ((dVar7 * 0.001388888740079376 - 0.04166666666666644) * dVar7 + 0.5) * dVar7 *
                   *(double *)(&DAT_41f5f9a8 + iVar1)) - dVar6 * *(double *)(&DAT_41f5f998 + iVar1))
                + *(double *)(&DAT_41f5f9a8 + iVar1);
      }
      else {
        dVar9 = ABS(dVar7);
        if (dVar9 < 0.126) {
          dVar9 = dVar7 * dVar7;
          dVar6 = dVar6 + (((((dVar9 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar9 -
                             0.00019841269834414642) * dVar9 + 0.008333333333332329) * dVar9 -
                           0.16666666666666666) * dVar7 - dVar6 * 0.5) * dVar9 + dVar7;
        }
        else {
          dVar10 = dVar9 - ((dVar9 + 52776558133248.0) - 52776558133248.0);
          dVar8 = dVar10 * dVar10;
          iVar1 = SUB84(dVar9 + 52776558133248.0,0) * 0x20;
          if (dVar7 <= 0.0) {
            dVar6 = -dVar6;
          }
          dVar9 = dVar6 + (dVar8 * 0.008333332142857223 - 0.16666666666666488) * dVar10 * dVar8 +
                  dVar10;
          dVar6 = ABS(((*(double *)(&DAT_41f5f9a0 + iVar1) +
                       dVar9 * *(double *)(&DAT_41f5f9b0 + iVar1)) -
                      (dVar10 * dVar6 +
                      ((dVar8 * 0.001388888740079376 - 0.04166666666666644) * dVar8 + 0.5) * dVar8)
                      * *(double *)(&DAT_41f5f998 + iVar1)) +
                      dVar9 * *(double *)(&DAT_41f5f9a8 + iVar1) +
                      *(double *)(&DAT_41f5f998 + iVar1));
          if ((longlong)dVar7 < 0) {
            dVar6 = -dVar6;
          }
        }
      }
    }
    else {
      if (0x7fefffff < uVar5) {
        if ((uVar5 == 0x7ff00000) && (SUB84(__x,0) == 0)) {
          puVar4 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar4 = 0x21;
        }
        __x = __x / __x;
        goto joined_r0x41f273ee;
      }
      iVar3 = FUN_41f3c870(&local_20,&local_18);
      if (iVar3 << 0x1f < 0) {
        dVar6 = ABS(local_20) + 52776558133248.0;
        if (local_20 < 0.0) {
          local_18 = -local_18;
        }
        iVar1 = SUB84(dVar6,0) * 0x20;
        local_18 = (ABS(local_20) - (dVar6 - 52776558133248.0)) + local_18;
        dVar6 = local_18 * local_18;
        local_18 = local_18 +
                   (dVar6 * 0.008333332142857223 - 0.16666666666666488) * local_18 * dVar6;
        dVar6 = (((*(double *)(&DAT_41f5f9b0 + iVar1) -
                  local_18 * *(double *)(&DAT_41f5f9a0 + iVar1)) -
                 ((dVar6 * 0.001388888740079376 - 0.04166666666666644) * dVar6 + 0.5) * dVar6 *
                 *(double *)(&DAT_41f5f9a8 + iVar1)) - local_18 * *(double *)(&DAT_41f5f998 + iVar1)
                ) + *(double *)(&DAT_41f5f9a8 + iVar1);
      }
      else {
        dVar6 = ABS(local_20);
        if (dVar6 < 0.126) {
          dVar6 = local_20 * local_20;
          dVar6 = local_18 +
                  (((((dVar6 * -2.5022014848318398e-08 + 2.755729806860771e-06) * dVar6 -
                     0.00019841269834414642) * dVar6 + 0.008333333333332329) * dVar6 -
                   0.16666666666666666) * local_20 - local_18 * 0.5) * dVar6 + local_20;
        }
        else {
          dVar7 = dVar6 - ((dVar6 + 52776558133248.0) - 52776558133248.0);
          dVar9 = dVar7 * dVar7;
          iVar1 = SUB84(dVar6 + 52776558133248.0,0) * 0x20;
          if (local_20 <= 0.0) {
            local_18 = -local_18;
          }
          dVar6 = local_18 + (dVar9 * 0.008333332142857223 - 0.16666666666666488) * dVar7 * dVar9 +
                  dVar7;
          dVar6 = ABS(((*(double *)(&DAT_41f5f9a0 + iVar1) +
                       dVar6 * *(double *)(&DAT_41f5f9b0 + iVar1)) -
                      (dVar7 * local_18 +
                      ((dVar9 * 0.001388888740079376 - 0.04166666666666644) * dVar9 + 0.5) * dVar9)
                      * *(double *)(&DAT_41f5f998 + iVar1)) +
                      dVar6 * *(double *)(&DAT_41f5f9a8 + iVar1) +
                      *(double *)(&DAT_41f5f998 + iVar1));
          if ((longlong)local_20 < 0) {
            dVar6 = -dVar6;
          }
        }
      }
    }
    __x = dVar6;
    if (-1 < iVar3 << 0x1e) goto joined_r0x41f273ee;
  }
  __x = -dVar6;
joined_r0x41f273ee:
  if ((in_fpscr & 0xc00000) == 0) {
    return __x;
  }
  return __x;
}
