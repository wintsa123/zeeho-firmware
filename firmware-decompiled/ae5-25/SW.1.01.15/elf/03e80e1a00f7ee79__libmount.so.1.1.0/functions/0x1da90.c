// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x30 处的操作。
// 名称：mnt_table_set_userdata
// 地址：0x1da90
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 mnt_table_set_userdata(int param_1,undefined4 param_2)

{
  if (param_1 == 0) {
    return 0xffffffea;
  }
  *(undefined4 *)(param_1 + 0x30) = param_2;
  return 0;
}
