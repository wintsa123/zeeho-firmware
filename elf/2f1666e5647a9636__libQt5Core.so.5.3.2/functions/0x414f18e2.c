// 功能：QDate：判断是否为 LeapYear。
// 名称：isLeapYear
// 地址：0x414f18e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::isLeapYear(int) */

bool QDate::isLeapYear(int param_1)

{
  bool bVar1;
  int extraout_r1;
  int extraout_r1_00;

  if (param_1 < 1) {
    param_1 = param_1 + 1;
  }
  if (((param_1 & 3U) == 0) && (__aeabi_idivmod(param_1,100), extraout_r1 != 0)) {
    bVar1 = true;
  }
  else {
    __aeabi_idivmod(param_1,400);
    bVar1 = extraout_r1_00 == 0;
  }
  return bVar1;
}
