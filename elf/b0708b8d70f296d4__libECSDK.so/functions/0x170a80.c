// 功能：实现 handler_start：初始化、分配或创建对象并建立所需关联；调用 ecLog、pthread_mutex_lock、pthread_create、pthread_attr_init、pthread_attr_setdetachstate，使用字符串 "INFO"，并访问全局量 DAT_0029ecec，根据条件分支处理。
// 名称：handler_start
// 地址：0x170a80
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 handler_start(void *param_1)

{
  int iVar1;
  undefined4 uVar2;
  pthread_attr_t pStack_44;

  ecLog(1,2,"INFO","+++[IN]+++");
  pthread_mutex_lock((pthread_mutex_t *)((int)param_1 + 0x40));
  if (*(char *)((int)param_1 + 0x68) == '\0') {
    *(undefined1 *)((int)param_1 + 0x68) = 1;
    if (*(char *)((int)param_1 + 0x70) == '\0') {
      iVar1 = pthread_create((pthread_t *)((int)param_1 + 0x6c),(pthread_attr_t *)0x0,handler_loop,
                             param_1);
    }
    else {
      pthread_attr_init(&pStack_44);
      pthread_attr_setdetachstate(&pStack_44,1);
      iVar1 = pthread_create((pthread_t *)((int)param_1 + 0x6c),&pStack_44,handler_loop,param_1);
      pthread_attr_destroy(&pStack_44);
    }
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 0xffffffff;
      ecLog(1,4,"ERROR","[handler]:handler_start create thread failed");
      *(undefined1 *)((int)param_1 + 0x68) = 0;
    }
  }
  else {
    uVar2 = 0;
    ecLog(1,3,&DAT_0029ecec,"[handler]handler_start work is running");
  }
  pthread_mutex_unlock((pthread_mutex_t *)((int)param_1 + 0x40));
  ecLog(1,2,"INFO","---[OUT]---");
  return uVar2;
}
