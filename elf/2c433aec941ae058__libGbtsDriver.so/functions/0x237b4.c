// 功能：检查 wifi_addr。
// 名称：check_wifi_addr
// 地址：0x237b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 check_wifi_addr(char *param_1)

{
  int iVar1;
  byte bVar2;

  if (*param_1 != '\0') {
    return 0;
  }
  if (param_1[1] != '\r') {
    return 0;
  }
  if (param_1[2] != '\x18') {
    return 0;
  }
  bVar2 = 0;
  for (iVar1 = 0; iVar1 < 5; iVar1 = iVar1 + 1) {
    bVar2 = bVar2 + param_1[iVar1];
  }
  if (param_1[5] == (bVar2 ^ 99)) {
    return 1;
  }
  return 0;
}
