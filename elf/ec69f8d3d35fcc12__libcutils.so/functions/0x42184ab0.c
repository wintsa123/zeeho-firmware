// 功能：实现 atrace_set_tracing_enabled：设置、写入或发送数据；调用 android_atomic_release_store、android_atomic_acquire_load、pthread_mutex_lock、FUN_421848d8、pthread_mutex_unlock，操作全局量 DAT_42197240、DAT_421982c0，根据条件分支处理。
// 名称：atrace_set_tracing_enabled
// 地址：0x42184ab0
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void atrace_set_tracing_enabled
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 uVar2;

  android_atomic_release_store(param_1,&DAT_42197240,param_3,param_4,param_4);
  iVar1 = android_atomic_acquire_load((undefined *)0x84330570);
  if (iVar1 == 0) {
    return;
  }
  iVar1 = android_atomic_acquire_load(&DAT_42197240);
  if (iVar1 == 0) {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_421982c0);
    uVar2 = 0x8000000000000000;
  }
  else {
    uVar2 = FUN_421848d8();
    pthread_mutex_lock((pthread_mutex_t *)&DAT_421982c0);
  }
  _DAT_8432e470 = uVar2;
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_421982c0);
  return;
}
