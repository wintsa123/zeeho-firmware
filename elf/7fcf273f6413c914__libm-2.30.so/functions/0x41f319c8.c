// 功能：实现 csqrt：处理相关业务逻辑；调用 block、ABS、NAN、SQRT、FUN_41f2d838，操作全局量 LAB_41f31a0c、LAB_41f31c22，根据条件分支处理，返回处理结果。
// 名称：csqrt
// 地址：0x41f319c8
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f31e72) */
/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f31c7c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double csqrt(double __z)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint in_fpscr;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  double in_d1;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;

  dVar7 = ABS(__z);
  uVar2 = in_fpscr & 0xfffffff;
  if (NAN(dVar7)) {
    if (ABS(in_d1) <= 1.79769313486232e+308) {
      return NAN;
    }
    return INFINITY;
  }
  if (1.79769313486232e+308 < dVar7) {
    dVar7 = ABS(in_d1);
    if (NAN(dVar7)) {
      if ((char)((byte)(uVar2 >> 0x18) | (byte)(((uint)(__z < 0.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(__z == 0.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.0 <= __z) << 0x1d) >> 0x18)) < '\0') {
        return NAN;
      }
      return __z;
    }
    uVar2 = uVar2 | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f |
            (uint)(dVar7 == 1.79769313486232e+308) << 0x1e;
    uVar4 = uVar2 | (uint)NAN(dVar7) << 0x1c;
    bVar1 = (byte)(uVar2 >> 0x18);
    if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar4 >> 0x1c) & 1)) {
      return INFINITY;
    }
    goto LAB_41f31a0c;
  }
  if (NAN(dVar7)) {
    if (__z == 0.0) {
      dVar9 = ABS(in_d1);
      if (NAN(dVar9)) {
        return NAN;
      }
      if (1.79769313486232e+308 < dVar9) {
        return INFINITY;
      }
      uVar2 = uVar2 | (uint)(dVar9 < 2.2250738585072014e-308) << 0x1f;
      uVar4 = uVar2 | (uint)NAN(dVar9) << 0x1c;
      if ((byte)(uVar2 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) goto LAB_41f31c22;
      uVar2 = 2;
    }
    else {
      dVar9 = ABS(in_d1);
      if (NAN(dVar9)) {
        return NAN;
      }
      if (1.79769313486232e+308 < dVar9) {
        return INFINITY;
      }
      uVar2 = uVar2 | (uint)(dVar9 < 2.2250738585072014e-308) << 0x1f;
      uVar4 = uVar2 | (uint)NAN(dVar9) << 0x1c;
      if ((byte)(uVar2 >> 0x1f) == ((byte)(uVar4 >> 0x1c) & 1)) goto LAB_41f31af8;
      uVar2 = 3;
    }
    uVar4 = uVar4 & 0xfffffff | (uint)(in_d1 == 0.0) << 0x1e;
    if ((byte)(uVar4 >> 0x1e) != 0) {
LAB_41f31bf2:
      if ((int)(uVar4 & 0xfffffff | (uint)(__z < 0.0) << 0x1f | (uint)(__z == 0.0) << 0x1e |
               (uint)(0.0 <= __z) << 0x1d) < 0) {
        return 0.0;
      }
      return ABS(SQRT(__z));
    }
    if (uVar2 < 2) {
      if (uVar2 != 1) {
        return NAN;
      }
LAB_41f31a0c:
      if ((char)((byte)(uVar4 >> 0x18) & 0xf | (byte)(((uint)(__z < 0.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(__z == 0.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(0.0 <= __z) << 0x1d) >> 0x18)) < '\0') {
        return 0.0;
      }
      return __z;
    }
    if (uVar2 == 2) {
LAB_41f31c22:
      dVar7 = ABS(in_d1);
      if (4.450147717014403e-308 <= dVar7) {
        dVar7 = SQRT(dVar7 * 0.5);
      }
      else {
        dVar7 = SQRT(dVar7 + dVar7) * 0.5;
      }
      return dVar7;
    }
  }
  else {
    dVar9 = ABS(in_d1);
    if (NAN(dVar9)) {
      return NAN;
    }
    if (1.79769313486232e+308 < dVar9) {
      return INFINITY;
    }
    uVar5 = uVar2 | (uint)(dVar9 < 2.2250738585072014e-308) << 0x1f;
    uVar4 = uVar5 | (uint)NAN(dVar9) << 0x1c;
    if (((byte)(uVar5 >> 0x1f) != ((byte)(uVar4 >> 0x1c) & 1)) &&
       (uVar4 = uVar2 | (uint)(in_d1 == 0.0) << 0x1e, (byte)(uVar4 >> 0x1e) != 0))
    goto LAB_41f31bf2;
  }
LAB_41f31af8:
  dVar10 = ABS(in_d1);
  uVar4 = uVar4 & 0xfffffff;
  uVar2 = uVar4 | (uint)(dVar7 < 4.4942328371557893e+307) << 0x1f |
          (uint)(dVar7 == 4.4942328371557893e+307) << 0x1e;
  uVar5 = uVar2 | (uint)NAN(dVar7) << 0x1c;
  bVar1 = (byte)(uVar2 >> 0x18);
  uVar6 = (undefined4)((ulonglong)__z >> 0x20);
  dVar9 = __z;
  if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar5 >> 0x1c) & 1)) {
    if (dVar10 <= 4.4942328371557893e+307) {
      if (((int)(uVar4 | (uint)(dVar7 < 4.450147717014403e-308) << 0x1f |
                 (uint)(dVar7 == 4.450147717014403e-308) << 0x1e |
                (uint)(4.450147717014403e-308 <= dVar7) << 0x1d) < 0) &&
         ((int)(uVar4 | (uint)(dVar10 < 4.450147717014403e-308) << 0x1f |
                (uint)(dVar10 == 4.450147717014403e-308) << 0x1e |
               (uint)(4.450147717014403e-308 <= dVar10) << 0x1d) < 0)) {
        iVar3 = -0x1b;
        FUN_41f2d838(0x36);
        FUN_41f2d838(0x36);
        in_d1 = __z;
      }
      else {
        iVar3 = 0;
      }
      __hypot_finite(SUB84(__z,0),uVar6,SUB84(in_d1,0));
      if (0.0 < __z) {
        dVar7 = (__z + __z) * 0.5;
        dVar9 = SQRT(dVar7);
        dVar10 = (in_d1 / dVar9) * 0.5;
      }
      else {
        dVar7 = (__z - __z) * 0.5;
        dVar10 = SQRT(dVar7);
        dVar9 = ABS((in_d1 / dVar10) * 0.5);
      }
      if (iVar3 == 0) {
        return dVar9;
      }
      goto LAB_41f31b7e;
    }
    uVar4 = uVar4 | (uint)(dVar7 < 8.900295434028806e-308) << 0x1f;
    uVar5 = uVar4 | (uint)NAN(dVar7) << 0x1c;
    if ((byte)(uVar4 >> 0x1f) == ((byte)(uVar5 >> 0x1c) & 1)) {
      FUN_41f2d838(0xfffffffe);
    }
    else {
      dVar9 = 0.0;
    }
    FUN_41f2d838(0xfffffffe);
  }
  else {
    FUN_41f2d838(0xfffffffe);
    FUN_41f2d838(0xfffffffe);
  }
  __hypot_finite(SUB84(dVar9,0),uVar6,SUB84(__z,0));
  dVar7 = (double)CONCAT44(uVar6,SUB84(dVar9,0));
  if (dVar9 <= 0.0) {
    dVar8 = ABS(__z);
    dVar10 = SQRT((dVar7 - dVar9) * 0.5);
    if ((int)(uVar5 & 0xfffffff | (uint)(dVar8 < 1.0) << 0x1f | (uint)(dVar8 == 1.0) << 0x1e |
             (uint)(1.0 <= dVar8) << 0x1d) < 0) {
      FUN_41f2d838(SUB84(dVar10,0),1);
      return ABS(__z / dVar10);
    }
    iVar3 = 1;
    dVar9 = ABS((__z / dVar10) * 0.5);
  }
  else {
    dVar10 = ABS(__z);
    dVar9 = SQRT((dVar9 + dVar7) * 0.5);
    if ((int)(uVar5 & 0xfffffff | (uint)(dVar10 < 1.0) << 0x1f | (uint)(dVar10 == 1.0) << 0x1e |
             (uint)(1.0 <= dVar10) << 0x1d) < 0) {
      FUN_41f2d838(SUB84(dVar9,0),1);
      return (double)CONCAT44(uVar6,SUB84(dVar9,0));
    }
    iVar3 = 1;
    dVar10 = (__z / dVar9) * 0.5;
  }
LAB_41f31b7e:
  FUN_41f2d838(SUB84(dVar9,0),iVar3);
  FUN_41f2d838(SUB84(dVar10,0),iVar3);
  return (double)CONCAT44((int)((ulonglong)dVar7 >> 0x20),SUB84(dVar9,0));
}
