// 功能：实现 hypotf32：处理相关业务逻辑；调用 __hypotf_finite、ABS、FUN_41f1b7b4，根据条件分支处理，返回处理结果。
// 名称：hypotf32
// 地址：0x41f1ac48
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

float hypotf32(float __x,float __y)

{
  float fVar1;

  fVar1 = (float)__hypotf_finite();
  if ((((3.4028235e+38 < ABS(fVar1)) && (ABS(__x) <= 3.4028235e+38)) && (ABS(__y) <= 3.4028235e+38))
     && (_LIB_VERSION != -1)) {
    fVar1 = (float)FUN_41f1b7b4(__x,__y,0x68);
    return fVar1;
  }
  return fVar1;
}
