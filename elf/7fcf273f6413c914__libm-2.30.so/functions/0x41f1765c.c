// 功能：实现 acosf64：处理相关业务逻辑；调用 ABS、feraiseexcept、FUN_41f185e0、__acos_finite，根据条件分支处理，返回处理结果。
// 名称：acosf64
// 地址：0x41f1765c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f1769e */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double acosf64(double __x)

{
  if (1.0 < ABS(__x)) {
    if (_LIB_VERSION != -1) {
      feraiseexcept(1);
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),1);
      return __x;
    }
  }
  __acos_finite();
  return __x;
}
