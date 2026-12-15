// 功能：实现 core_sysdep_mutex_deinit：清理、释放相关资源或注销对象；调用 pthread_mutex_destroy、FUN_0001a44a、free，使用字符串 "destroy mutex failed "，根据条件分支处理，读写参数对象字段。
// 名称：core_sysdep_mutex_deinit
// 地址：0x1a7f0
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_sysdep_mutex_deinit(undefined4 *param_1)

{
  int iVar1;

  if (param_1 != (undefined4 *)0x0) {
    iVar1 = pthread_mutex_destroy((pthread_mutex_t *)*param_1);
    if (iVar1 != 0) {
      FUN_0001a44a("destroy mutex failed\n");
    }
    free((void *)*param_1);
    *param_1 = 0;
  }
  return;
}
