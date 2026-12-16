// 功能：实现 GL_Queue_Unlock：执行同步、等待或加解锁操作；调用 printf、s、pthread_mutex_unlock，使用字符串 "[gsl][gsl]Err-%s(),line=%d: The queueId is in…"，根据条件分支处理，读写参数对象字段。
// 名称：GL_Queue_Unlock
// 地址：0x11c28
// 组件：libgsl.so
// 反编译器：Ghidra 12.2

void GL_Queue_Unlock(int param_1)

{
  if (param_1 == 0) {
    printf("[gsl][gsl]Err-%s(),line=%d: The queueId is incorrect!\n\n\n","GL_Queue_Unlock",0x252);
    return;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
  return;
}
