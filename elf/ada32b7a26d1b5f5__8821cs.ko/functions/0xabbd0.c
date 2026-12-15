// 功能：实现 hal_btcoex_SetChipType：设置、写入或发送数据；读写参数对象字段，使用常量 0x4558、0x83b2。
// 名称：hal_btcoex_SetChipType
// 地址：0xabbd0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetChipType(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x83b2) = param_2;
  return;
}
