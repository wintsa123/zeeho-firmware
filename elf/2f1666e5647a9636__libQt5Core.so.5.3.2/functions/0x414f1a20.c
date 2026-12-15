// 功能：QDate：判断是否为 Valid。
// 名称：isValid
// 地址：0x414f1a20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::isValid(int, int, int) */

undefined4 QDate::isValid(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (((param_1 != 0) && (0 < param_3)) && (param_2 - 1U < 0xc)) {
    if (param_3 <= (int)(uint)(byte)(&DAT_415e15d8)[param_2]) {
      return 1;
    }
    if ((param_3 == 0x1d) && (param_2 == 2)) {
      uVar1 = isLeapYear(param_1);
      return uVar1;
    }
  }
  return 0;
}
