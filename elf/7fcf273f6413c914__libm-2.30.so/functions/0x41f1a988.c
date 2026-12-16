// 功能：实现 atan2f：处理相关业务逻辑；调用 FUN_41f1b7b4、__atan2f_finite、ABS、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：atan2f
// 地址：0x41f1a988
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float atan2f(float __y,float __x)

{
  undefined4 in_r1;
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  float fVar2;

  if ((__y == 0.0 && __x == 0.0) && (_LIB_VERSION == 0)) {
    fVar2 = (float)FUN_41f1b7b4(0x67,in_r1,&__DT_PLTGOT,in_r3);
    return fVar2;
  }
  fVar2 = (float)__atan2f_finite(__y,__x);
  if ((__y != 0.0 && fVar2 == 0.0) && (ABS(__x) <= 3.4028235e+38)) {
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return fVar2;
}
