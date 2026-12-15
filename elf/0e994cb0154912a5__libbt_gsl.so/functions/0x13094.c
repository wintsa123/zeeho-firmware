// 功能：实现 GL_Queue_Unlock：执行同步、等待或加解锁操作；调用 pthread_mutex_unlock、logsystem_get_level、puts，使用字符串 "[Bt_Stack][gsl_queue]The queueId is incorrect…"，根据条件分支处理，读写参数对象字段。
// 名称：GL_Queue_Unlock
// 地址：0x13094
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

void GL_Queue_Unlock(int param_1)

{
  uint uVar1;

  if (param_1 != 0) {
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x34));
    return;
  }
  uVar1 = logsystem_get_level();
  if (uVar1 < 3) {
    return;
  }
  puts("[Bt_Stack][gsl_queue]The queueId is incorrect!\n");
  return;
}
