// 功能：将 0xffffffff 写入 *param_1。
// 名称：aws_priority_queue_node_init
// 地址：0x57a66c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_priority_queue_node_init(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  return;
}
