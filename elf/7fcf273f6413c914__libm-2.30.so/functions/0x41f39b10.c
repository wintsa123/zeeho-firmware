// 功能：实现 csinf：处理相关业务逻辑；调用 ABS、NAN、feraiseexcept、sincosf32、VectorSignedToFloat，操作全局量 LAB_41f39df2，根据条件分支处理，返回处理结果。
// 名称：csinf
// 地址：0x41f39b10
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float csinf(float __z)

{
  byte bVar1;
  uint uVar2;
  uint in_fpscr;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float __x;
  float in_s1;
  float fVar6;
  float local_24;
  float local_20;
  float local_1c;

  fVar5 = ABS(__z);
  uVar3 = in_fpscr & 0xfffffff;
  if (3.4028235e+38 < fVar5) {
    if (!NAN(ABS(in_s1))) {
      if (3.4028235e+38 < ABS(in_s1)) {
        return fVar5 - fVar5;
      }
      if ((ABS(in_s1) < 1.1754944e-38) && (in_s1 == 0.0)) {
        return fVar5 - fVar5;
      }
      feraiseexcept(1);
      return NAN;
    }
LAB_41f39df2:
    fVar5 = NAN;
  }
  else {
    uVar4 = uVar3 | (uint)(fVar5 < 1.1754944e-38) << 0x1f;
    uVar2 = (uint)__z & 0x80000000;
    if ((SUB41(uVar4 >> 0x1f,0) == NAN(fVar5)) || (uVar4 = uVar3, __z != 0.0)) {
      fVar6 = ABS(in_s1);
      if (NAN(fVar6)) goto LAB_41f39df2;
      uVar3 = uVar4 & 0xfffffff | (uint)(fVar6 < 3.4028235e+38) << 0x1f |
              (uint)(fVar6 == 3.4028235e+38) << 0x1e;
      bVar1 = (byte)(uVar3 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar6)) {
        if (1.1754944e-38 < fVar5) {
          sincosf32(fVar5,&local_20,&local_1c);
          fVar5 = local_20;
        }
        fVar6 = INFINITY;
        if ((int)fVar5 < 0) {
          fVar6 = -INFINITY;
        }
        if (uVar2 != 0) {
          fVar6 = -fVar6;
        }
        if ((int)in_s1 < 0) {
          return fVar6;
        }
        return fVar6;
      }
    }
    else {
      fVar6 = ABS(in_s1);
      if (NAN(fVar6)) {
        if (uVar2 == 0) {
          return 0.0;
        }
        return -0.0;
      }
      uVar3 = uVar3 | (uint)(fVar6 < 3.4028235e+38) << 0x1f | (uint)(fVar6 == 3.4028235e+38) << 0x1e
      ;
      bVar1 = (byte)(uVar3 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && (bool)(bVar1 >> 7) == NAN(fVar6)) {
        if (uVar2 == 0) {
          return 0.0;
        }
        return -0.0;
      }
    }
    uVar3 = uVar3 & 0xfffffff | (uint)(fVar5 < 1.1754944e-38) << 0x1f |
            (uint)(fVar5 == 1.1754944e-38) << 0x1e;
    uVar4 = uVar3 | (uint)NAN(fVar5) << 0x1c;
    bVar1 = (byte)(uVar3 >> 0x18);
    if ((bool)(bVar1 >> 6 & 1) || bVar1 >> 7 != ((byte)(uVar4 >> 0x1c) & 1)) {
      local_20 = 1.0;
      local_24 = fVar5;
    }
    else {
      sincosf32(fVar5,&local_24,&local_20);
    }
    if (uVar2 != 0) {
      local_24 = -local_24;
    }
    fVar5 = (float)VectorSignedToFloat(0x58,(byte)(uVar4 >> 0x16) & 3);
    if (ABS(in_s1) <= fVar5) {
      fVar5 = (float)__coshf_finite(in_s1);
      fVar5 = fVar5 * local_24;
      __sinhf_finite(in_s1);
    }
    else {
      fVar6 = expf32(fVar5);
      if ((int)in_s1 < 0) {
        local_20 = -local_20;
      }
      __x = ABS(in_s1) - fVar5;
      local_20 = fVar6 * 0.5 * local_20;
      local_24 = fVar6 * 0.5 * local_24;
      if (fVar5 < __x) {
        __x = __x - fVar5;
        local_24 = local_24 * fVar6;
        local_20 = local_20 * fVar6;
        if (fVar5 < __x) {
          return local_24 * 3.4028235e+38;
        }
      }
      fVar5 = expf32(__x);
      fVar5 = fVar5 * local_24;
    }
  }
  return fVar5;
}
