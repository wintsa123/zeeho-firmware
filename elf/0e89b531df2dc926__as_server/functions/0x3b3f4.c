// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、pthread_create、__errno_location、strerror、FUN_0003a7c0，使用字符串 "<3>[%s %s %s %d] ERR:"，并访问全局量 DAT_0003b271，根据条件分支处理。
// 名称：FUN_0003b3f4
// 地址：0x3b3f4
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 * FUN_0003b3f4(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *__arg;
  int iVar1;
  int *piVar2;
  char *pcVar3;

  __arg = malloc(0x18);
  __arg[5] = 1;
  __arg[2] = param_2;
  *param_1 = __arg;
  *__arg = 0xffffffff;
  __arg[1] = 0xffffffff;
  __arg[3] = 0xffffffff;
  __arg[4] = 0xffffffff;
  iVar1 = pthread_create(__arg + 4,(pthread_attr_t *)0x0,(__start_routine *)&DAT_0003b271,__arg);
  if (iVar1 == 0) {
    return param_1;
  }
  piVar2 = __errno_location();
  pcVar3 = strerror(*piVar2);
  FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"linux/AudioTimer.cpp","AudioTimer",0x34,
               "Error: %s\n",pcVar3);
  free((void *)*param_1);
  *param_1 = 0;
  return param_1;
}
