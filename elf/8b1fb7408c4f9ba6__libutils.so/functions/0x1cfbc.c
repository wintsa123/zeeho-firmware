// 功能：实现 androidCreateRawThreadEtc：初始化、分配或创建对象并建立所需关联；调用 pthread_attr_init、pthread_attr_setdetachstate、operator_new、strdup、pthread_attr_setstacksize，使用字符串 "libutils.threads"，根据条件分支处理，读写参数对象字段。
// 名称：androidCreateRawThreadEtc
// 地址：0x1cfbc
// 组件：libutils.so
// 反编译器：Ghidra 12.2

undefined4
androidCreateRawThreadEtc
          (code *param_1,undefined4 *param_2,char *param_3,int param_4,size_t param_5,
          pthread_t *param_6)

{
  undefined4 *__arg;
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  pthread_t local_50;
  pthread_attr_t pStack_4c;

  pthread_attr_init(&pStack_4c);
  pthread_attr_setdetachstate(&pStack_4c,1);
  if ((param_4 != 0) || (__arg = param_2, param_3 != (char *)0x0)) {
    __arg = operator_new(0x10);
    __arg[2] = param_4;
    pcVar1 = (char *)0x0;
    if (param_3 != (char *)0x0) {
      pcVar1 = strdup(param_3);
    }
    *__arg = param_1;
    __arg[1] = param_2;
    __arg[3] = pcVar1;
    param_1 = thread_data_t::trampoline;
  }
  if (param_5 != 0) {
    pthread_attr_setstacksize(&pStack_4c,param_5);
  }
  piVar2 = __errno_location();
  *piVar2 = 0;
  iVar3 = pthread_create(&local_50,&pStack_4c,param_1,__arg);
  pthread_attr_destroy(&pStack_4c);
  if (iVar3 == 0) {
    if (param_6 != (pthread_t *)0x0) {
      *param_6 = local_50;
    }
    uVar4 = 1;
  }
  else {
    __android_log_print(6,"libutils.threads",
                        "androidCreateRawThreadEtc failed (entry=%p, res=%d, errno=%d)\n(android threadPriority=%d)"
                        ,param_1,iVar3,*piVar2,param_4);
    uVar4 = 0;
  }
  return uVar4;
}
