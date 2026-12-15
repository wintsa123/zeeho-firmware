// 功能：QDBusUtil：判断是否为 ValidFixedType。
// 名称：isValidFixedType
// 地址：0x317b0
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidFixedType(int) */

undefined4 QDBusUtil::isValidFixedType(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((param_1 != 0) && (pcVar1 = strchr("ybnqiuxtdh",param_1), uVar2 = 0, pcVar1 != (char *)0x0)) {
    uVar2 = 1;
  }
  return uVar2;
}
