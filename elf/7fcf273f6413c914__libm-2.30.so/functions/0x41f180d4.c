// 功能：实现 scalbl：处理相关业务逻辑；调用 block、__scalb_finite、ABS、NAN、coprocessor_movefromRt，根据条件分支处理，返回处理结果。
// 名称：scalbl
// 地址：0x41f180d4
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f180c4 */
/* WARNING: Removing unreachable block (ram,0x41f18088) */
/* WARNING: Removing unreachable block (ram,0x41f180b2) */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double scalbl(double __x,double __n)

{
  undefined4 *puVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (_LIB_VERSION != 0) {
    __scalb_finite();
    if ((1.79769313486232e+308 < ABS(__x)) || (__x == 0.0)) {
      if (NAN(__x)) {
        if (!NAN(__x) && !NAN(__n)) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x21;
        }
      }
      else if (ABS(__x) <= 1.79769313486232e+308) {
        if ((__x != 0.0) && (ABS(__n) <= 1.79769313486232e+308)) {
          puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
          *puVar1 = 0x22;
        }
      }
      else if ((ABS(__x) <= 1.79769313486232e+308) && (ABS(__n) <= 1.79769313486232e+308)) {
        puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
        *puVar1 = 0x22;
      }
    }
    return __x;
  }
  __scalb_finite();
  if (1.79769313486232e+308 < ABS(__x)) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      FUN_41f185e0(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__n,0),0x20);
      return __x;
    }
    puVar1 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    *puVar1 = 0x22;
  }
  return __x;
}
