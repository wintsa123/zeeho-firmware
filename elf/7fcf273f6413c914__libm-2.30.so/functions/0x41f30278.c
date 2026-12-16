// 功能：实现 csinhf32x：处理相关业务逻辑；调用 ABS、NAN、sincos、feraiseexcept、VectorSignedToFloat，操作全局量 LAB_41f30390，根据条件分支处理，返回处理结果。
// 名称：csinhf32x
// 地址：0x41f30278
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double csinhf32x(double __z)

{
  byte bVar1;
  uint in_fpscr;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  double dVar5;
  undefined4 extraout_s1;
  double in_d1;
  double dVar6;
  double dVar7;
  double local_38;
  double local_30;
  undefined8 local_28;

  dVar6 = ABS(__z);
  uVar2 = in_fpscr & 0xfffffff;
  if (NAN(dVar6)) {
    if (in_d1 == 0.0) {
      return NAN;
    }
LAB_41f30390:
    dVar7 = NAN;
  }
  else {
    if (1.79769313486232e+308 < dVar6) {
      dVar6 = ABS(in_d1);
      if (1.79769313486232e+308 < dVar6) {
        return INFINITY;
      }
      if ((dVar6 < 2.2250738585072014e-308) && (in_d1 == 0.0)) {
        if (((ulonglong)__z & 0x8000000000000000) == 0) {
          return INFINITY;
        }
        return -INFINITY;
      }
      if (dVar6 <= 2.2250738585072014e-308) {
        dVar6 = INFINITY;
      }
      else {
        sincos(in_d1,&local_30,(double *)&local_28);
        dVar6 = INFINITY;
        if (local_28._4_4_ < 0) {
          dVar6 = -INFINITY;
        }
      }
      if (((ulonglong)__z & 0x8000000000000000) == 0) {
        return dVar6;
      }
      return -dVar6;
    }
    uVar3 = uVar2 | (uint)(dVar6 < 2.2250738585072014e-308) << 0x1f;
    if ((SUB41(uVar3 >> 0x1f,0) == NAN(dVar6)) || (uVar3 = uVar2, __z != 0.0)) {
      dVar7 = ABS(in_d1);
      if ((NAN(dVar7)) ||
         (uVar2 = uVar3 & 0xfffffff | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f |
                  (uint)(dVar7 == 1.79769313486232e+308) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
         !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar7))) {
        feraiseexcept(1);
        goto LAB_41f30390;
      }
    }
    else {
      dVar7 = ABS(in_d1);
      if ((NAN(dVar7)) ||
         (uVar2 = uVar2 | (uint)(dVar7 < 1.79769313486232e+308) << 0x1f |
                  (uint)(dVar7 == 1.79769313486232e+308) << 0x1e, bVar1 = (byte)(uVar2 >> 0x18),
         !(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(dVar7))) {
        if (((ulonglong)__z & 0x8000000000000000) == 0) {
          return 0.0;
        }
        return -0.0;
      }
    }
    dVar7 = ABS(in_d1);
    uVar2 = uVar2 & 0xfffffff | (uint)(dVar7 < 2.2250738585072014e-308) << 0x1f |
            (uint)(dVar7 == 2.2250738585072014e-308) << 0x1e;
    uVar3 = uVar2 | (uint)NAN(dVar7) << 0x1c;
    bVar1 = (byte)(uVar2 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
      local_30 = 1.0;
      local_38 = in_d1;
    }
    else {
      sincos(in_d1,&local_38,&local_30);
    }
    if (((ulonglong)__z & 0x8000000000000000) != 0) {
      local_30 = -local_30;
    }
    dVar7 = (double)VectorSignedToFloat(0x2c5,(byte)(uVar3 >> 0x16) & 3);
    if (dVar6 <= dVar7) {
      uVar4 = __sinh_finite(SUB84(dVar6,0));
      dVar7 = (double)CONCAT44(extraout_s1,uVar4) * local_30;
      __cosh_finite(SUB84(dVar6,0));
    }
    else {
      dVar5 = expf64(dVar7);
      dVar6 = dVar6 - dVar7;
      local_38 = dVar5 * 0.5 * local_38;
      local_30 = dVar5 * 0.5 * local_30;
      if (dVar7 < dVar6) {
        local_38 = local_38 * dVar5;
        local_30 = local_30 * dVar5;
        dVar6 = dVar6 - dVar7;
        if (dVar7 < dVar6) {
          return local_30 * 1.79769313486232e+308;
        }
      }
      dVar7 = expf64(dVar6);
      dVar7 = dVar7 * local_30;
    }
  }
  return dVar7;
}
