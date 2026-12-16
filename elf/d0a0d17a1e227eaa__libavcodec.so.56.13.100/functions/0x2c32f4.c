// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_002c32f4
// 地址：0x2c32f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_002c32f4(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(*(int *)(param_1 + 0x40) + 0x1c);
  iVar3 = *(int *)(iVar2 + 0xa4);
  pthread_mutex_lock((pthread_mutex_t *)(*(int *)(iVar2 + 0xb4) + param_3 * 0x18));
  iVar1 = *(int *)(iVar2 + 0xb0);
  *(int *)(iVar3 + param_2 * 4) = *(int *)(iVar3 + param_2 * 4) + param_4;
  pthread_cond_signal((pthread_cond_t *)(param_3 * 0x30 + iVar1));
  pthread_mutex_unlock((pthread_mutex_t *)(*(int *)(iVar2 + 0xb4) + param_3 * 0x18));
  return;
}
