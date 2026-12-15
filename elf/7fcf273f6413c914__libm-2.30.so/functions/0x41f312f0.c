// 功能：实现 cexpf32x：处理相关业务逻辑；调用 NAN、ABS、feraiseexcept、sincos、VectorSignedToFloat，操作全局量 LAB_41f313cc、LAB_41f3149c，根据条件分支处理，返回处理结果。
// 名称：cexpf32x
// 地址：0x41f312f0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double cexpf32x(double __z)

{
  uint uVar1;
  byte bVar2;
  uint in_fpscr;
  uint uVar3;
  double in_d1;
  double dVar4;
  double dVar5;
  double local_38;
  double local_30;
  undefined8 local_28;

  if (NAN(ABS(__z))) {
    dVar5 = ABS(in_d1);
    if (NAN(dVar5)) {
      return NAN;
    }
    if (((dVar5 <= 1.79769313486232e+308) && (dVar5 < 2.2250738585072014e-308)) && (in_d1 == 0.0)) {
      return NAN;
    }
LAB_41f313cc:
    feraiseexcept(1);
    return NAN;
  }
  if (1.79769313486232e+308 < ABS(__z)) {
    dVar5 = ABS(in_d1);
    if (1.79769313486232e+308 < dVar5) {
      if ((longlong)__z < 0) {
        return 0.0;
      }
      return INFINITY;
    }
    if (dVar5 < 2.2250738585072014e-308) {
      if (in_d1 == 0.0) {
        if ((longlong)__z < 0) {
          return 0.0;
        }
        return INFINITY;
      }
      dVar4 = INFINITY;
      if ((longlong)__z < 0) {
        dVar4 = 0.0;
      }
    }
    else {
      dVar4 = 0.0;
      if (-1 < (longlong)__z) {
        dVar4 = INFINITY;
      }
    }
    if (dVar5 <= 2.2250738585072014e-308) {
      local_28._4_4_ = 0x3ff00000;
    }
    else {
      sincos(in_d1,&local_30,(double *)&local_28);
    }
    if (local_28._4_4_ < 0) {
      return -ABS(dVar4);
    }
    return ABS(dVar4);
  }
  dVar5 = ABS(in_d1);
  if (1.79769313486232e+308 < dVar5) goto LAB_41f313cc;
  uVar1 = in_fpscr & 0xfffffff | (uint)(dVar5 < 2.2250738585072014e-308) << 0x1f |
          (uint)(dVar5 == 2.2250738585072014e-308) << 0x1e;
  uVar3 = uVar1 | (uint)NAN(dVar5) << 0x1c;
  bVar2 = (byte)(uVar1 >> 0x18);
  if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(uVar3 >> 0x1c) & 1)) {
    local_30 = 1.0;
    local_38 = in_d1;
  }
  else {
    sincos(in_d1,&local_38,&local_30);
  }
  dVar5 = (double)VectorSignedToFloat(0x2c5,(byte)(uVar3 >> 0x16) & 3);
  if (dVar5 < __z) {
    dVar4 = expf64(dVar5);
    __z = __z - dVar5;
    local_38 = dVar4 * local_38;
    local_30 = dVar4 * local_30;
    if (__z <= dVar5) goto LAB_41f3149c;
    local_38 = local_38 * dVar4;
    local_30 = local_30 * dVar4;
    __z = __z - dVar5;
  }
  if (dVar5 < __z) {
    return local_30 * 1.79769313486232e+308;
  }
LAB_41f3149c:
  dVar5 = expf64(__z);
  return dVar5 * local_30;
}
