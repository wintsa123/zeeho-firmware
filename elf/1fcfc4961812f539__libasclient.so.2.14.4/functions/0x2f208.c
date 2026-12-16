// 功能：实现 run：解析输入并执行相应处理流程；调用 AudioThread::run、pthread_mutex_lock、audioPrint、strdup、pthread_attr_init，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：run
// 地址：0x2f208
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* AudioThread::run(char const*, int, int) */

undefined4 __thiscall AudioThread::run(AudioThread *this,char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  sched_param local_48;
  pthread_attr_t pStack_44;

  pthread_mutex_lock((pthread_mutex_t *)(this + 0xc));
  if (*(int *)(this + 8) == 3) {
    audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioThread.cpp","run",0x7d,"%s already runing\n",
               param_1);
    uVar3 = 0xffffe0c2;
  }
  else {
    *(undefined4 *)(this + 0x58) = 0;
    if (param_3 == -1) {
      param_3 = 2;
    }
    *(undefined4 *)(this + 8) = 3;
    pcVar1 = (char *)0x0;
    if (param_1 != (char *)0x0) {
      pcVar1 = strdup(param_1);
    }
    *(char **)(this + 4) = pcVar1;
    *(int *)(this + 0x5c) = param_3;
    *(int *)(this + 0x60) = param_2;
    pthread_attr_init(&pStack_44);
    sched_get_priority_min(1);
    local_48.__sched_priority = sched_get_priority_max(1);
    pthread_attr_setinheritsched(&pStack_44,1);
    pthread_attr_setschedpolicy(&pStack_44,2);
    pthread_attr_setschedparam(&pStack_44,&local_48);
    iVar2 = pthread_create((pthread_t *)(this + 0x24),&pStack_44,_threadLoop,this);
    if (iVar2 != 0) {
      audioPrint("<3>[%s %s %s %d] ERR: ","","linux/AudioThread.cpp","run",0xaa,
                 "create thread failed.\n");
      *(undefined4 *)(this + 0x58) = 0xffffe0c1;
    }
    pthread_attr_destroy(&pStack_44);
    uVar3 = *(undefined4 *)(this + 0x58);
  }
  pthread_mutex_unlock((pthread_mutex_t *)(this + 0xc));
  return uVar3;
}
