// 功能：调用 strdup 复制字符串并分配存储空间。
// 名称：FUN_00020bf8
// 地址：0x20bf8
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020bf8(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;

  pthread_mutex_init((pthread_mutex_t *)(param_1 + 2),(pthread_mutexattr_t *)0x0);
  uVar1 = FUN_00020a50(param_2);
  *param_1 = uVar1;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[0xb] = 0;
  pcVar2 = strdup(param_2);
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[8] = pcVar2;
  return param_1;
}
