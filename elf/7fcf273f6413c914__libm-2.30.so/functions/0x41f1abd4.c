// 功能：实现 fmodf：处理相关业务逻辑；调用 ABS、NAN、FUN_41f1b7b4、__fmodf_finite，根据条件分支处理，返回处理结果。
// 名称：fmodf
// 地址：0x41f1abd4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float fmodf(float __x,float __y)

{
  float fVar1;

  if ((__y == 0.0 || 3.4028235e+38 < ABS(__x)) && (_LIB_VERSION != -1 && (!NAN(__x) && !NAN(__y))))
  {
    fVar1 = (float)FUN_41f1b7b4(0x7f);
    return fVar1;
  }
  fVar1 = (float)__fmodf_finite(__x,__y);
  return fVar1;
}
