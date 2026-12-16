// 功能：实现 log10：输出日志或调试信息；调用 feraiseexcept、FUN_41f185e0、__log10_finite，根据条件分支处理，返回处理结果。
// 名称：log10
// 地址：0x41f17de4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17e28 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double log10(double __x)

{
  undefined4 uVar1;

  if (__x <= 0.0) {
    if (_LIB_VERSION != -1) {
      if (__x == 0.0) {
        feraiseexcept(2);
        uVar1 = 0x12;
      }
      else {
        feraiseexcept(1);
        uVar1 = 0x13;
      }
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),uVar1);
      return __x;
    }
  }
  __log10_finite();
  return __x;
}
