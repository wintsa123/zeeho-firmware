// 功能：实现 __sinh_finite：处理相关业务逻辑；调用 expm1f64、ABS、expf64，操作全局量 LAB_41f23f32，根据条件分支处理，返回处理结果。
// 名称：__sinh_finite
// 地址：0x41f23e40
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 __sinh_finite(void)

{
  uint uVar1;
  bool bVar2;
  double in_d0;
  double dVar3;
  double dVar4;

  uVar1 = (uint)((ulonglong)in_d0 >> 0x20) & 0x7fffffff;
  if (0x7fefffff < uVar1) {
    return SUB84(in_d0 + in_d0,0);
  }
  dVar4 = -0.5;
  if (-1 < (longlong)in_d0) {
    dVar4 = 0.5;
  }
  if (uVar1 < 0x40360000) {
    if (uVar1 < 0x3e300000) {
      if (in_d0 + 1e+307 <= 1.0) {
        dVar3 = expm1f64(ABS(in_d0));
        goto LAB_41f23f32;
      }
    }
    else {
      dVar3 = expm1f64(ABS(in_d0));
      if (uVar1 < 0x3ff00000) {
LAB_41f23f32:
        return SUB84(((dVar3 + dVar3) - (dVar3 * dVar3) / (dVar3 + 1.0)) * dVar4,0);
      }
      in_d0 = (dVar3 / (dVar3 + 1.0) + dVar3) * dVar4;
    }
  }
  else {
    if (0x40862e41 < uVar1) {
      if (0x408633cd < uVar1) {
        bVar2 = SUB84(in_d0,0) == 0x8fb9f87d;
        if (SUB84(in_d0,0) < 0x8fb9f87e) {
          bVar2 = uVar1 == 0x408633ce;
        }
        if (!bVar2) {
          return SUB84(in_d0 * 1e+307,0);
        }
      }
      dVar3 = expf64(ABS(in_d0) * 0.5);
      return SUB84(dVar4 * dVar3 * dVar3,0);
    }
    dVar3 = expf64(ABS(in_d0));
    in_d0 = dVar3 * dVar4;
  }
  return SUB84(in_d0,0);
}
