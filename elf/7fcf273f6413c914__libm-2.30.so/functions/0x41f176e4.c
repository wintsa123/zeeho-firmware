// 功能：实现 asinf32x：处理相关业务逻辑；调用 ABS、feraiseexcept、FUN_41f185e0、__asin_finite，根据条件分支处理，返回处理结果。
// 名称：asinf32x
// 地址：0x41f176e4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17726 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double asinf32x(double __x)

{
  if (1.0 < ABS(__x)) {
    if (_LIB_VERSION != -1) {
      feraiseexcept(1);
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),2);
      return __x;
    }
  }
  __asin_finite();
  return __x;
}
