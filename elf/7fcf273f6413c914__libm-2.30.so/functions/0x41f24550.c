// 功能：实现 asinhl：处理相关业务逻辑；调用 logf64、ABS、SQRT、FUN_41f26da0，操作全局量 LAB_41f245a8，根据条件分支处理，返回处理结果。
// 名称：asinhl
// 地址：0x41f24550
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double asinhl(double __x)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  double dVar3;

  uVar1 = (uint)((ulonglong)__x >> 0x20) & 0x7fffffff;
  if (uVar1 < 0x3e300000) {
    if (1.0 < __x + 1e+300) {
      return __x;
    }
  }
  else {
    if (0x41b00000 < uVar1) {
      if (0x7fefffff < uVar1) {
        return __x + __x;
      }
      dVar3 = logf64(ABS(__x));
      dVar3 = dVar3 + 0.6931471805599453;
      goto LAB_41f245a8;
    }
    dVar3 = ABS(__x);
    if (0x40000000 < uVar1) {
      dVar3 = logf64(1.0 / (SQRT(__x * __x + 1.0) + dVar3) + dVar3 + dVar3);
      goto LAB_41f245a8;
    }
  }
  uVar2 = FUN_41f26da0(SUB84((__x * __x) / (SQRT(__x * __x + 1.0) + 1.0) + ABS(__x),0));
  dVar3 = (double)CONCAT44(extraout_s1,uVar2);
LAB_41f245a8:
  dVar3 = ABS(dVar3);
  if ((longlong)__x < 0) {
    dVar3 = -dVar3;
  }
  return dVar3;
}
