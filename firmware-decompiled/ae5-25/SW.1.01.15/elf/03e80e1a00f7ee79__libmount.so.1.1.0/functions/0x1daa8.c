// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xc 处的操作。
// 名称：mnt_table_enable_comments
// 地址：0x1daa8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_table_enable_comments(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = param_2;
  }
  return;
}
