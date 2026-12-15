// 功能：减少未 join 线程计数并唤醒等待者：加全局互斥锁，将计数减1，调用条件变量 DAT_006881a0 的 notify_one，再解锁。
// 名称：aws_thread_decrement_unjoined_count
// 地址：0x570404
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_decrement_unjoined_count(void)

{
  aws_mutex_lock(&DAT_00688180);
  DAT_00692b00 = DAT_00692b00 + -1;
  aws_condition_variable_notify_one(&DAT_006881a0);
  aws_mutex_unlock(&DAT_00688180);
  return;
}
