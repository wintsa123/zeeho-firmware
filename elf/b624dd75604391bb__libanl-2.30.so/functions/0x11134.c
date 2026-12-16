// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_attr_init、pthread_attr_setdetachstate、malloc、pthread_create、free，根据条件分支处理，返回处理结果。
// 名称：FUN_00011134
// 地址：0x11134
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00011134(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *__arg;
  undefined4 uVar2;
  pthread_attr_t *__attr;
  pthread_t pStack_40;
  pthread_attr_t pStack_3c;

  if (param_1[2] == 2) {
    __attr = (pthread_attr_t *)param_1[4];
    if (__attr == (pthread_attr_t *)0x0) {
      __attr = &pStack_3c;
      pthread_attr_init(__attr);
      pthread_attr_setdetachstate(__attr,1);
    }
    __arg = malloc(8);
    if (__arg == (undefined4 *)0x0) {
      return -1;
    }
    uVar2 = *param_1;
    *__arg = param_1[3];
    __arg[1] = uVar2;
    iVar1 = pthread_create(&pStack_40,__attr,FUN_000110ec + 1,__arg);
    if (iVar1 < 0) {
      free(__arg);
      return -1;
    }
  }
  else if (param_1[2] == 0) {
    iVar1 = __gai_sigqueue(param_1[1],*param_1,param_2);
    return iVar1 >> 0x1f;
  }
  return 0;
}
