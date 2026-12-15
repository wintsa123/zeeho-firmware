// 功能：QDateTimeParser：读取 AmPmText。
// 名称：getAmPmText
// 地址：0x414f599a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTimeParser::getAmPmText(QDateTimeParser::AmPm, QDateTimeParser::Case) const */

undefined4
QDateTimeParser::getAmPmText(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 local_20 [2];
  undefined4 auStack_18 [3];

  puVar2 = local_20;
  if (param_3 == 0) {
    if (param_4 == 0) {
      pcVar1 = "AM";
      puVar2 = local_20;
    }
    else {
      pcVar1 = "am";
    }
  }
  else {
    puVar2 = auStack_18;
    if (param_4 == 0) {
      pcVar1 = "PM";
    }
    else {
      pcVar1 = "pm";
    }
  }
  FUN_414dabe4(puVar2,pcVar1);
  FUN_414f8bc8(param_1,*puVar2,puVar2[1]);
  return param_1;
}
