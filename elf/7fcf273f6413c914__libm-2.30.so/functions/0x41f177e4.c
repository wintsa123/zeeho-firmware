// 功能：实现 atanhf32x：处理相关业务逻辑；调用 ABS、FUN_41f185e0、__atanh_finite，根据条件分支处理，返回处理结果。
// 名称：atanhf32x
// 地址：0x41f177e4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

double atanhf32x(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;

  if ((1.0 <= ABS(__x)) && (_LIB_VERSION != -1)) {
    uVar1 = FUN_41f185e0();
    return (double)CONCAT44(extraout_s1_00,uVar1);
  }
  uVar1 = __atanh_finite(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}
