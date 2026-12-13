// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x408 处的操作。
// 名称：FUN_0003b6b0
// 地址：0x3b6b0
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003b6b0(int param_1)

{
  if (*(char *)(param_1 + 0x404) != '\0') {
    FUN_0003b650();
  }
  *(undefined4 *)(param_1 + 0x408) = 0;
  if ((*(uint *)(param_1 + 0xf0) & 0x1230) == 0) {
    return 0;
  }
  FUN_0003b470(param_1);
  return 0;
}
