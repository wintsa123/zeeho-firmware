// 功能：初始化 SDP 数据元素解析状态机：置状态 1 并清零长度/剩余缓冲字段。
// 名称：de_state_init
// 地址：0x628fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void de_state_init(undefined1 *param_1)

{
  *param_1 = 1;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
