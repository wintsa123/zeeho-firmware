// 功能：BLE Central 状态读取相关的跳板函数，反编译为对 le_central_set_state 地址区的引用。
// 名称：FUN_0004cbc8
// 地址：0x4cbc8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

code FUN_0004cbc8(void)

{
  return le_central_set_state[_FUN_0004cbd4 + 6];
}
