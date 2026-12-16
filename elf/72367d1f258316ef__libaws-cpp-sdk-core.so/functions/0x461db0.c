// 功能：调用 memset 按字节填充内存。
// 名称：aws_message_pool_clean_up
// 地址：0x461db0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_message_pool_clean_up(void *param_1)

{
  aws_memory_pool_clean_up((int)param_1 + 4);
  aws_memory_pool_clean_up((int)param_1 + 0x28);
  memset(param_1,0,0x4c);
  return;
}
