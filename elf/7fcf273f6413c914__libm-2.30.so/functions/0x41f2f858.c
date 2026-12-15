// 功能：实现 csinf64：处理相关业务逻辑；调用 ABS、NAN、feraiseexcept、sincos、VectorSignedToFloat，操作全局量 LAB_41f2fb54，根据条件分支处理，返回处理结果。
// 名称：csinf64
// 地址：0x41f2f858
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

double csinf64(double __z)

{
  byte bVar1;
  uint in_fpscr;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_s1;
  double in_d1;
  double dVar5;
  double dVar6;
  double __x;
  double local_40;
  double local_38;
  double local_30;

  dVar5 = ABS(__z);
  uVar2 = in_fpscr & 0xfffffff;
  if (1.79769313486232e+308 < dVar5) {
    if (!NAN(ABS(in_d1))) {
      if (1.79769313486232e+308 < ABS(in_d1)) {
        return dVar5 - dVar5;
      }
      if ((ABS(in_d1) < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        return dVar5 - dVar5;
      }
      feraiseexcept(1);
      return NAN;
    }
LAB_41f2fb54:
    dVar5 = NAN;
  }
  else {
    uVar3 = uVar2 | (uint)(dVar5 < 2.2250738585072014e-308) << 0x1f;
    if ((SUB41(uVar3 >> 0x1f,0) == NAN(dVar5)) || (uVar3 = uVar2, __z != 0.0)) {
      dVar6 = ABS(in_d1);
      if (NAN(dVar6)) goto LAB_41f2fb54;
      uVar2 = uVar3 & 0xfffffff | (uint)(dVar6 < 1.79769313486232e+308) << 0x1f |
              (uint)(dVar6 == 1.79769313486232e+308) << 0x1e;
      bVar1 = (byte)(uVar2 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar6)) {
        if (2.2250738585072014e-308 < dVar5) {
          sincos(dVar5,&local_38,&local_30);
          dVar5 = local_38;
        }
        dVar6 = INFINITY;
        if ((longlong)dVar5 < 0) {
          dVar6 = -INFINITY;
        }
        if (((ulonglong)__z & 0x8000000000000000) != 0) {
          dVar6 = -dVar6;
        }
        if ((longlong)in_d1 < 0) {
          return dVar6;
        }
        return dVar6;
      }
    }
    else {
      dVar6 = ABS(in_d1);
      if (NAN(dVar6)) {
        if (((ulonglong)__z & 0x8000000000000000) == 0) {
          return 0.0;
        }
        return -0.0;
      }
      uVar2 = uVar2 | (uint)(dVar6 < 1.79769313486232e+308) << 0x1f |
              (uint)(dVar6 == 1.79769313486232e+308) << 0x1e;
      bVar1 = (byte)(uVar2 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar6)) {
        if (((ulonglong)__z & 0x8000000000000000) == 0) {
          return 0.0;
        }
        return -0.0;
      }
    }
    uVar2 = uVar2 & 0xfffffff | (uint)(dVar5 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar5 == 2.2250738585072014e-308) << 0x1e;
    uVar3 = uVar2 | (uint)NAN(dVar5) << 0x1c;
    bVar1 = (byte)(uVar2 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_38 = 1.0;
      local_40 = dVar5;
    }
    else {
      sincos(dVar5,&local_40,&local_38);
    }
    if (((ulonglong)__z & 0x8000000000000000) != 0) {
      local_40 = -local_40;
    }
    dVar5 = (double)VectorSignedToFloat(0x2c5,(byte)(uVar3 >> 0x16) & 3);
    if (ABS(in_d1) <= dVar5) {
      uVar4 = __cosh_finite();
      dVar5 = (double)CONCAT44(extraout_s1,uVar4) * local_40;
      __sinh_finite();
    }
    else {
      dVar6 = expf64(dVar5);
      __x = ABS(in_d1) - dVar5;
      if ((longlong)in_d1 < 0) {
        local_38 = -local_38;
      }
      local_38 = dVar6 * 0.5 * local_38;
      local_40 = dVar6 * 0.5 * local_40;
      if (dVar5 < __x) {
        local_40 = local_40 * dVar6;
        local_38 = local_38 * dVar6;
        __x = __x - dVar5;
        if (dVar5 < __x) {
          return local_40 * 1.79769313486232e+308;
        }
      }
      dVar5 = expf64(__x);
      dVar5 = dVar5 * local_40;
    }
  }
  return dVar5;
}
