// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x94 处的操作。
// 名称：mnt_context_reset_status
// 地址：0x26744
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_context_reset_status(int param_1)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x94) = 1;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x80) = 1;
  return 0;
}
