// 功能：Thread：设置 Priority。
// 名称：setPriority
// 地址：0x41f97c52
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Thread::setPriority(int) */

bool spappframework::Thread::setPriority(int param_1)

{
  int iVar1;
  undefined4 in_r1;
  sched_param local_c [2];

  *(undefined4 *)(param_1 + 0xc) = in_r1;
  iVar1 = 0;
  if (*(char *)(param_1 + 8) != '\0') {
    iVar1 = pthread_setschedparam(*(pthread_t *)(param_1 + 4),1,local_c);
  }
  return iVar1 == 0;
}
