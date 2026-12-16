// 功能：先请求整个进程退出，如仍返回则反复用相同状态请求线程退出。
// 名称：FUN_0009f18a
// 地址：0x9f18a
// 组件：busybox
// 反编译器：Ghidra 12.2，按原始指令和静态引用复核

void FUN_0009f18a(int status)
{
  arm_syscall(248, status);  // exit_group
  for (;;) arm_syscall(1, status);
}
