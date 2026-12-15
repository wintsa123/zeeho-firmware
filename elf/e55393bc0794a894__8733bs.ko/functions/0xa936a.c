// 功能：实现 hal_btcoex_SetChipType：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0xa38a。
// 名称：hal_btcoex_SetChipType
// 地址：0xa936a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetChipType(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0xa38a) = param_2;
  return;
}
