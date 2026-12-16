// 功能：实现 hal_btcoex_SetPgAntNum：设置、写入或发送数据；读写参数对象字段，使用常量 0x44f0、0xa389。
// 名称：hal_btcoex_SetPgAntNum
// 地址：0xa9378
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SetPgAntNum(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x44f0) + 0xa389) = param_2;
  return;
}
