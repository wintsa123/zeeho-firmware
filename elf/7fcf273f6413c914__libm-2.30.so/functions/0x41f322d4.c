// 功能：实现 fmaxf32x：处理相关业务逻辑；调用 block，根据条件分支处理，返回处理结果。
// 名称：fmaxf32x
// 地址：0x41f322d4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41f322ee) */
/* WARNING: Removing unreachable block (ram,0x41f322f4) */
/* WARNING: Removing unreachable block (ram,0x41f32312) */
/* WARNING: Removing unreachable block (ram,0x41f3231c) */
/* WARNING: Removing unreachable block (ram,0x41f32320) */
/* WARNING: Removing unreachable block (ram,0x41f32324) */
/* WARNING: Removing unreachable block (ram,0x41f322fe) */

double fmaxf32x(double __x,double __y)

{
  if (__y <= __x) {
    return __x;
  }
  return __y;
}
