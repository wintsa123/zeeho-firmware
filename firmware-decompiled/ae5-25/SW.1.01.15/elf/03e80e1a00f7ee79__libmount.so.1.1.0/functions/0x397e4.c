// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x84 处的操作。
// 名称：FUN_000397e4
// 地址：0x397e4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000397e4(int param_1,undefined4 param_2,undefined4 param_3)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x84) = param_2;
  *(undefined4 *)(param_1 + 0x88) = param_3;
  return 0;
}
