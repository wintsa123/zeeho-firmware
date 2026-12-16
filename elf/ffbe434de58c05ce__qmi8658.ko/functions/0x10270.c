// 功能：显示 chipinfo_value。
// 名称：show_chipinfo_value
// 地址：0x10270
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

undefined4 show_chipinfo_value(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0x38494d51;
  param_3[1] = 0xa303136;
  *(undefined1 *)(param_3 + 2) = 0;
  return 8;
}
