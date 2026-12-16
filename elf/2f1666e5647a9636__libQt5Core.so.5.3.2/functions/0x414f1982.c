// 功能：实现 weekNumber：处理相关业务逻辑；调用 QDate::weekNumber、FUN_414f5538、year、dayOfYear、dayOfWeek，操作全局量 LAB_414f19f0，根据条件分支处理，包含循环遍历。
// 名称：weekNumber
// 地址：0x414f1982
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDate::weekNumber(int*) const */

int __thiscall QDate::weekNumber(QDate *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;

  iVar1 = FUN_414f5538();
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = year();
    iVar2 = dayOfYear(this);
    iVar2 = iVar2 + -1;
    iVar3 = dayOfWeek(this);
    if (iVar3 == 7) {
      iVar3 = 0;
    }
    while( true ) {
      iVar4 = isLeapYear(iVar1);
      if (iVar4 == 0) {
        iVar4 = 0x16d;
      }
      else {
        iVar4 = 0x16e;
      }
      __aeabi_idivmod((iVar2 + 0xb) - iVar3,7);
      iVar6 = extraout_r1 + -3;
      __aeabi_idivmod(iVar4,7);
      iVar5 = iVar6 - extraout_r1_00;
      if (iVar5 < -3) {
        iVar5 = iVar5 + 7;
      }
      if (iVar5 + iVar4 <= iVar2) {
        iVar1 = iVar1 + 1;
        iVar2 = 1;
        goto LAB_414f19f0;
      }
      if (iVar6 <= iVar2) break;
      iVar1 = iVar1 + -1;
      iVar4 = isLeapYear(iVar1);
      if (iVar4 == 0) {
        iVar4 = 0x16d;
      }
      else {
        iVar4 = 0x16e;
      }
      iVar2 = iVar2 + iVar4;
    }
    iVar2 = __aeabi_idiv(iVar2 - iVar6,7);
    iVar2 = iVar2 + 1;
LAB_414f19f0:
    if (param_1 != (int *)0x0) {
      *param_1 = iVar1;
    }
  }
  return iVar2;
}
