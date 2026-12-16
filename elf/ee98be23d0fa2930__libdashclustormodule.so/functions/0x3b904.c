// 功能：检查 Device。
// 名称：checkDevice
// 地址：0x3b904
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* checkDevice(unsigned char*) */

undefined4 checkDevice(uchar *param_1)

{
  uchar *puVar1;
  uchar *puVar2;

  puVar2 = param_1 + -1;
  puVar1 = deviceHeader;
  do {
    puVar2 = puVar2 + 1;
    if (*puVar2 != *puVar1) {
      return 0;
    }
    puVar1 = puVar1 + 1;
  } while (puVar2 != param_1 + 9);
  return 1;
}
