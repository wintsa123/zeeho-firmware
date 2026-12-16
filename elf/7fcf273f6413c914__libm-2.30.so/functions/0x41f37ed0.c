// 功能：实现 fmaf：处理相关业务逻辑；调用 block，根据条件分支处理，返回处理结果。
// 名称：fmaf
// 地址：0x41f37ed0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f37f7a) */

float fmaf(float __x,float __y,float __z)

{
  float fVar1;

  fVar1 = __x * __y;
  if (-__z == fVar1) {
    return fVar1 + __z;
  }
  return __z + fVar1;
}
