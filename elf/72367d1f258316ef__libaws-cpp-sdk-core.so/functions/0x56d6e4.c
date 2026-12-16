// 功能：调用 pthread_self 并返回其结果。
// 名称：aws_thread_current_thread_id
// 地址：0x56d6e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

pthread_t aws_thread_current_thread_id(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}
