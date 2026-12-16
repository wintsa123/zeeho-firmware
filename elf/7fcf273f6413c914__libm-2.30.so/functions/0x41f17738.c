// 功能：实现 atan2l：处理相关业务逻辑；调用 FUN_41f185e0、__atan2_finite、ABS、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：atan2l
// 地址：0x41f17738
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1776e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double atan2l(double __y,double __x)

{
  undefined4 in_r1;
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if ((__y == 0.0 && __x == 0.0) && (_LIB_VERSION == 0)) {
    FUN_41f185e0(3,in_r1,&__DT_PLTGOT,in_r3);
    return __y;
  }
  __atan2_finite(SUB84(__y,0),(int)((ulonglong)__y >> 0x20),SUB84(__x,0));
  if ((__y != 0.0 && __y == 0.0) && (ABS(__x) <= 1.79769313486232e+308)) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return __y;
}
