// 功能：实现 expm1f32：处理相关业务逻辑；调用 ABS、NAN、coprocessor_movefromRt、VectorSignedToFloat，操作全局量 LAB_41f36bee、LAB_41f36bb0，根据条件分支处理，返回处理结果。
// 名称：expm1f32
// 地址：0x41f36b7c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float expm1f32(float __x)

{
  byte bVar1;
  undefined4 *puVar2;
  float fVar3;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar4;
  float in_s15;
  uint uVar5;
  float fVar6;

  fVar3 = ABS(__x);
  if ((uint)fVar3 < 0x4195b844) {
    if ((uint)fVar3 < 0x3eb17219) {
      if ((uint)fVar3 < 0x33000000) {
        return __x - ((__x + 1e+30) - (__x + 1e+30));
      }
      uVar5 = 0;
      goto LAB_41f36bee;
    }
    if (0x3f851591 < (uint)fVar3) {
      if ((int)__x < 0) {
        fVar3 = -0.5;
      }
      else {
        fVar3 = 0.5;
      }
      goto LAB_41f36bb0;
    }
    if ((int)__x < 0) {
      uVar5 = 0xffffffff;
      fVar6 = -9.058001e-06;
      fVar3 = __x + 0.6931381;
    }
    else {
      uVar5 = 1;
      fVar6 = 9.058001e-06;
      fVar3 = __x - 0.6931381;
    }
  }
  else {
    if (0x42b17217 < (uint)fVar3) {
      if (0x7f800000 < (uint)fVar3) {
        return __x + __x;
      }
      if (fVar3 == INFINITY) {
        if ((int)__x < 0) {
          return -1.0;
        }
        return __x;
      }
      uVar5 = in_fpscr & 0xfffffff | (uint)(__x < 88.72168) << 0x1f |
              (uint)(__x == 88.72168) << 0x1e;
      in_fpscr = uVar5 | (uint)NAN(__x) << 0x1c;
      bVar1 = (byte)(uVar5 >> 0x18);
      if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
        puVar2 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar2 = 0x22;
        return INFINITY;
      }
    }
    if ((int)__x < 0) {
      return -1.0;
    }
    fVar3 = 0.5;
LAB_41f36bb0:
    uVar5 = (uint)(fVar3 + __x * 1.442695);
    fVar6 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
    fVar3 = __x - fVar6 * 0.6931381;
    fVar6 = fVar6 * 9.058001e-06;
  }
  __x = fVar3 - fVar6;
  in_s15 = (fVar3 - __x) - fVar6;
LAB_41f36bee:
  fVar4 = __x * __x * 0.5;
  fVar3 = ((((fVar4 * -2.0109921e-07 + 4.0082177e-06) * fVar4 - 7.9365076e-05) * fVar4 +
           0.0015873016) * fVar4 - 0.033333335) * fVar4 + 1.0;
  fVar6 = 3.0 - __x * 0.5 * fVar3;
  fVar3 = ((fVar3 - fVar6) / (6.0 - __x * fVar6)) * fVar4;
  if (uVar5 == 0) {
    fVar3 = __x - (__x * fVar3 - fVar4);
  }
  else {
    fVar4 = ((fVar3 - in_s15) * __x - in_s15) - fVar4;
    if (uVar5 == 0xffffffff) {
      fVar3 = (__x - fVar4) * 0.5 - 0.5;
    }
    else {
      if (uVar5 == 1) {
        if (__x < -0.25) {
          fVar3 = (fVar4 - (__x + 0.5)) * -2.0;
        }
        else {
          fVar3 = (__x - fVar4) + (__x - fVar4) + 1.0;
        }
        return fVar3;
      }
      if (uVar5 + 1 < 0x3a) {
        if ((int)uVar5 < 0x17) {
          fVar3 = (float)((int)((float)(0x3f800000 - (0x1000000 >> (uVar5 & 0xff))) - (fVar4 - __x))
                         + uVar5 * 0x800000);
        }
        else {
          fVar3 = (float)((int)((__x - (fVar4 + (float)((0x7f - uVar5) * 0x800000))) + 1.0) +
                         uVar5 * 0x800000);
        }
      }
      else {
        fVar3 = (float)((int)(1.0 - (fVar4 - __x)) + uVar5 * 0x800000) - 1.0;
      }
    }
  }
  return fVar3;
}
