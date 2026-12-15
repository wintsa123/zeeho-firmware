// 功能：实现 __atanh_finite：处理相关业务逻辑；调用 ABS、FUN_41f26da0，根据条件分支处理。
// 名称：__atanh_finite
// 地址：0x41f204a0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

void __atanh_finite(void)

{
  double in_d0;
  double dVar1;

  dVar1 = ABS(in_d0);
  if (0.5 <= dVar1) {
    if (dVar1 < 1.0) {
      FUN_41f26da0(SUB84((dVar1 + dVar1) / (1.0 - dVar1),0));
    }
  }
  else if (3.725290298461914e-09 <= dVar1) {
    FUN_41f26da0(SUB84((dVar1 * (dVar1 + dVar1)) / (1.0 - dVar1) + dVar1 + dVar1,0));
  }
  return;
}
