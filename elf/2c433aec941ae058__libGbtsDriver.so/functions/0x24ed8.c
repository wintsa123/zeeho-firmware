// 功能：复制字符串（strcpy）。
// 名称：driver_set_firmware_path
// 地址：0x24ed8
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void driver_set_firmware_path(char *param_1)

{
  strcpy(&DAT_0013316c,param_1);
  return;
}
