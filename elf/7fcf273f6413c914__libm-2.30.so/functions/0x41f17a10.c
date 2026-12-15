// 功能：实现 hypotf64：处理相关业务逻辑；调用 __hypot_finite、ABS、FUN_41f185e0，根据条件分支处理，返回处理结果。
// 名称：hypotf64
// 地址：0x41f17a10
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17a76 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double hypotf64(double __x,double __y)

{
  __hypot_finite();
  if (1.79769313486232e+308 < ABS(__x)) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      if (ABS(__y) <= 1.79769313486232e+308) {
        if (_LIB_VERSION != -1) {
          FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__y,0),4);
          return __x;
        }
      }
    }
  }
  return __x;
}
