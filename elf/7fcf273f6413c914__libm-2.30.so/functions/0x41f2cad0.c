// 功能：实现 fmaf64：处理相关业务逻辑；调用 feclearexcept、feraiseexcept，操作全局量 LAB_41f2cb4e、LAB_41f2cddc，根据条件分支处理，返回处理结果。
// 名称：fmaf64
// 地址：0x41f2cad0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double fmaf64(double __x,double __y,double __z)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint in_fpscr;
  undefined4 uVar15;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;

  uVar16 = (uint)((ulonglong)__z >> 0x20);
  uVar7 = (uint)((ulonglong)__x >> 0x20);
  uVar8 = (uint)((ulonglong)__y >> 0x20);
  uVar15 = SUB84(__y,0);
  uVar13 = (uVar7 & 0x7fffffff) >> 0x14;
  uVar14 = (uVar8 & 0x7fffffff) >> 0x14;
  uVar9 = uVar13 + uVar14;
  bVar2 = 0xbc8 < uVar9;
  bVar4 = 0x7c9 < uVar13;
  bVar1 = 0x7c9 < uVar14;
  bVar3 = bVar1 || (bVar4 || bVar2);
  if ((!bVar1 && (!bVar4 && !bVar2)) && ((uVar16 & 0x7fffffff) >> 0x14 < 0x7ca && 0x434 < uVar9)) {
    bVar10 = __x == 0.0;
    dVar20 = __y;
    goto LAB_41f2cb4e;
  }
  uVar5 = uVar16 >> 0x10 & 0x7ff0;
  if ((~(uVar16 >> 0x10) & 0x7ff0) == 0) {
    if (((uVar5 & ~(uVar7 >> 0x10)) != 0) && ((uVar5 & ~(uVar8 >> 0x10)) != 0)) {
      return __x + __z + __y;
    }
    if (__x == 0.0 || (__y == 0.0 || __z != 0.0)) {
LAB_41f2cddc:
      return __z + __x * __y;
    }
LAB_41f2cdee:
    return __x * __y;
  }
  if (__x != 0.0 && (__z == 0.0 && __y != 0.0)) goto LAB_41f2cdee;
  if ((((~(uVar7 >> 0x10) & 0x7ff0) == 0) || ((~(uVar8 >> 0x10) & 0x7ff0) == 0)) ||
     (__y == 0.0 || __x == 0.0)) goto LAB_41f2cddc;
  if (0xbfe < uVar9) goto LAB_41f2cdee;
  if (uVar9 < 0x3c8) {
    dVar20 = 4.94065645841247e-324;
    if (-((int)uVar7 >> 0x1f) != -((int)uVar8 >> 0x1f)) {
      dVar20 = -4.94065645841247e-324;
    }
    if ((uVar16 & 0x7fffffff) >> 0x14 < 3) {
      return (dVar20 + __z * 18014398509481984.0) * 5.551115123125783e-17;
    }
    return dVar20 + __z;
  }
  bVar10 = false;
  if (0xbc8 < uVar9) {
    if (uVar14 < uVar13) {
      __x = (double)(((ulonglong)(uVar7 & 0x800fffff | (uVar13 - 0x35 & 0x7ff) << 0x14) << 0x20) +
                    ((ulonglong)__x & 0xffffffff));
      if (__x == 0.0) {
        bVar6 = 1;
      }
      else {
        bVar6 = 0;
      }
    }
    else {
      uVar8 = uVar8 & 0x800fffff | (uVar14 - 0x35 & 0x7ff) << 0x14;
      __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
      bVar10 = __y == 0.0;
      bVar6 = 0;
    }
    uVar7 = (uVar16 & 0x7fffffff) >> 0x14;
    if (uVar7 < 0x36) {
      bVar10 = (bool)(bVar10 | bVar6);
      iVar11 = 1;
      dVar20 = (double)CONCAT44(uVar8,uVar15);
    }
    else {
      bVar10 = (bool)(bVar10 | bVar6);
      iVar11 = 1;
      __z = (double)(((ulonglong)(uVar16 & 0x800fffff | (uVar7 - 0x35 & 0x7ff) << 0x14) << 0x20) +
                    ((ulonglong)__z & 0xffffffff));
      dVar20 = (double)CONCAT44(uVar8,uVar15);
    }
    goto LAB_41f2cb64;
  }
  uVar12 = (uVar16 & 0x7fffffff) >> 0x14;
  if (uVar12 < 0x7ca) {
    if (bVar4 || bVar2) {
      uVar7 = uVar7 & 0x800fffff | (uVar13 - 0x35 & 0x7ff) << 0x14;
      if ((uVar8 >> 0x10 & 0x7ff0) == 0) {
        __x = (double)(((ulonglong)uVar7 << 0x20) + ((ulonglong)__x & 0xffffffff));
        __y = __y * 9007199254740992.0;
        bVar10 = __x == 0.0;
        dVar20 = __y;
LAB_41f2cb4e:
        iVar11 = 0;
        if (__y == 0.0) {
          bVar10 = true;
        }
        goto LAB_41f2cb64;
      }
      __x = (double)(((ulonglong)uVar7 << 0x20) + ((ulonglong)__x & 0xffffffff));
      uVar8 = uVar8 & 0x800fffff | (uVar14 + 0x35 & 0x7ff) << 0x14;
      __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
    }
    else {
      if (!bVar1 && (!bVar4 && !bVar2)) {
        if (uVar14 < uVar13) {
          __x = (double)(((ulonglong)(uVar7 & 0x800fffff | (uVar13 + 0x6c & 0x7ff) << 0x14) << 0x20)
                        + ((ulonglong)__x & 0xffffffff));
          bVar4 = bVar3;
          if (__x == 0.0) {
            bVar10 = true;
          }
          else {
            bVar10 = false;
          }
        }
        else {
          uVar8 = uVar8 & 0x800fffff | (uVar14 + 0x6c & 0x7ff) << 0x14;
          __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
          bVar4 = __y == 0.0;
          bVar10 = bVar3;
        }
        dVar20 = (double)CONCAT44(uVar8,uVar15);
        if (uVar12 < 0xdb) {
          if (uVar5 == 0) {
            bVar10 = (bool)(bVar10 | bVar4);
            iVar11 = -1;
            __z = __z * 3.2451855365842673e+32;
          }
          else {
            bVar10 = (bool)(bVar10 | bVar4);
            iVar11 = -1;
            __z = (double)(((ulonglong)(uVar16 & 0x800fffff | (uVar12 + 0x6c & 0x7ff) << 0x14) <<
                           0x20) + ((ulonglong)__z & 0xffffffff));
            dVar20 = (double)CONCAT44(uVar8,uVar15);
          }
        }
        else {
          bVar10 = (bool)(bVar10 | bVar4);
          iVar11 = 0;
          dVar20 = (double)CONCAT44(uVar8,uVar15);
        }
        goto LAB_41f2cb64;
      }
      uVar8 = uVar8 & 0x800fffff | (uVar14 - 0x35 & 0x7ff) << 0x14;
      dVar20 = (double)CONCAT44(uVar8,uVar15);
      if ((uVar7 >> 0x10 & 0x7ff0) == 0) {
        __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
        __x = __x * 9007199254740992.0;
        bVar10 = __x == 0.0;
        goto LAB_41f2cb4e;
      }
      __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
      __x = (double)(((ulonglong)(uVar7 & 0x800fffff | (uVar13 + 0x35 & 0x7ff) << 0x14) << 0x20) +
                    ((ulonglong)__x & 0xffffffff));
    }
    iVar11 = 0;
    bVar10 = __y == 0.0 || __x == 0.0;
    dVar20 = (double)CONCAT44(uVar8,uVar15);
    goto LAB_41f2cb64;
  }
  if (uVar9 < 0x46a) {
    if (uVar14 < uVar13) {
      uVar13 = uVar13 + 0x6c;
LAB_41f2cf1c:
      __x = (double)(((ulonglong)(uVar7 & 0x800fffff | (uVar13 & 0x7ff) << 0x14) << 0x20) +
                    ((ulonglong)__x & 0xffffffff));
      if (__x == 0.0) {
        bVar10 = true;
      }
      else {
        bVar10 = false;
      }
    }
    else {
      uVar14 = uVar14 + 0x6c;
LAB_41f2d054:
      uVar8 = uVar8 & 0x800fffff | (uVar14 & 0x7ff) << 0x14;
      __y = (double)(((ulonglong)uVar8 << 0x20) + ((ulonglong)__y & 0xffffffff));
      bVar10 = __y == 0.0;
    }
  }
  else if (uVar14 < uVar13) {
    if (0x35 < uVar13) {
      uVar13 = uVar13 - 0x35;
      goto LAB_41f2cf1c;
    }
  }
  else if (0x35 < uVar14) {
    uVar14 = uVar14 - 0x35;
    goto LAB_41f2d054;
  }
  iVar11 = 1;
  __z = (double)(((ulonglong)(uVar16 & 0x800fffff | (uVar12 - 0x35 & 0x7ff) << 0x14) << 0x20) +
                ((ulonglong)__z & 0xffffffff));
  dVar20 = (double)CONCAT44(uVar8,uVar15);
LAB_41f2cb64:
  if (__z != 0.0) {
    bVar10 = false;
  }
  if (bVar10) {
    return __z + __y * __x;
  }
  uVar7 = 0;
  dVar18 = __y * __x;
  dVar19 = (__x - __x * 134217729.0) + __x * 134217729.0;
  dVar21 = (__y - __y * 134217729.0) + __y * 134217729.0;
  dVar17 = __z + dVar18;
  dVar19 = (dVar19 * dVar21 - dVar18) + dVar19 * (__y - dVar21) + dVar21 * (__x - dVar19) +
           (__x - dVar19) * (__y - dVar21);
  feclearexcept(0x10);
  if (dVar19 == 0.0 && dVar17 == 0.0) {
    if ((in_fpscr & 0xfffffff & (uVar7 & 0x1f) << 8) != 0) {
      feraiseexcept(uVar7 & 0x1f);
    }
    return dVar18 + __z;
  }
  dVar19 = dVar19 + (dVar18 - (dVar17 - __z)) + (__z - (dVar17 - (dVar17 - __z)));
  uVar9 = (uint)((ulonglong)dVar19 >> 0x20);
  uVar8 = SUB84(dVar19,0);
  if (iVar11 == -1) {
    if (-1 < (int)(uVar8 << 0x1f)) {
      uVar8 = uVar8 | (uVar7 & 0x1f) >> 4;
      dVar19 = (double)CONCAT44(uVar9,uVar8);
    }
    dVar20 = dVar17 + dVar19;
  }
  uVar13 = (uint)((ulonglong)dVar20 >> 0x20);
  if ((in_fpscr & 0xfffffff & (uVar7 & 0x1f) << 8) != 0) {
    feraiseexcept(uVar7 & 0x1f);
  }
  uVar14 = (uVar7 & 0x1f) >> 4;
  if (iVar11 == 0) {
    if (((uVar8 & 1) == 0) && ((~(uVar9 >> 0x10) & 0x7ff0) != 0)) {
      uVar8 = uVar14 | uVar8;
    }
    return dVar17 + (double)CONCAT44(uVar9,uVar8);
  }
  if (iVar11 == 1) {
    if (((uVar8 & 1) == 0) && ((~(uVar9 >> 0x10) & 0x7ff0) != 0)) {
      uVar8 = uVar14 | uVar8;
    }
    return (dVar17 + (double)CONCAT44(uVar9,uVar8)) * 9007199254740992.0;
  }
  if ((uVar7 & 0x10) == 0) {
    return (double)(((ulonglong)uVar13 << 0x20) + ((ulonglong)dVar20 & 0xffffffff)) *
           3.0814879110195774e-33;
  }
  if (0x6c < (uVar13 & 0x7fffffff) >> 0x14) {
    return (dVar17 + (double)CONCAT44(uVar9,uVar8)) * 3.0814879110195774e-33;
  }
  if ((uVar13 >> 0x10 & 0x7ff0) == 0x6c0) {
    return (double)(CONCAT44(uVar13,(SUB84(dVar20,0) & 3) << 1 | uVar14) & 0x80000000ffffffff) *
           0.25 + (double)((ulonglong)dVar20 & 0xfffffffffffffffc) * 3.0814879110195774e-33;
  }
  return (double)CONCAT44(uVar13,uVar14 | SUB84(dVar20,0)) * 3.0814879110195774e-33;
}
