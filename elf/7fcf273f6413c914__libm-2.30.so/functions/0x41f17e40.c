// 功能：实现 log：输出日志或调试信息；调用 feraiseexcept、FUN_41f185e0、logf64，根据条件分支处理，返回处理结果。
// 名称：log
// 地址：0x41f17e40
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17e84 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double log(double __x)

{
  undefined4 uVar1;
  double dVar2;

  if (__x <= 0.0) {
    if (_LIB_VERSION != -1) {
      if (__x == 0.0) {
        feraiseexcept(2);
        uVar1 = 0x10;
      }
      else {
        feraiseexcept(1);
        uVar1 = 0x11;
      }
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__x,0),uVar1);
      return __x;
    }
  }
  dVar2 = logf64(__x);
  return dVar2;
}
