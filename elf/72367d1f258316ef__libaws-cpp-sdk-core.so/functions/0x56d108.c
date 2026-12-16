// 功能：清理线程句柄：当线程状态为 2（可 join 但尚未回收）时调用 pthread_detach 分离底层线程，使其退出后自动回收资源。
// 名称：aws_thread_clean_up
// 地址：0x56d108
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_clean_up(int param_1)

{
  if (*(int *)(param_1 + 4) == 2) {
    pthread_detach(*(pthread_t *)(param_1 + 8));
  }
  return;
}
