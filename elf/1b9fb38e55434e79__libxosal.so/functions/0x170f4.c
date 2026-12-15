// 功能：实现 run：解析输入并执行相应处理流程；调用 XOSAL::Thread::run、Mutex::lock、LogPrint、priority、range，使用字符串 "<3>[ xosal ][%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：run
// 地址：0x170f4
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

/* XOSAL::Thread::run(char const*, int, int) */

undefined4 __thiscall XOSAL::Thread::run(Thread *this,char *param_1,int param_2,int param_3)

{
  char *pcVar1;
  sched_param sVar2;
  int iVar3;
  uint __algorithm;
  undefined4 uVar4;
  Mutex *this_00;
  int iVar5;
  uint uVar6;
  sched_param local_50;
  pthread_attr_t pStack_4c;

  this_00 = *(Mutex **)(*(int *)(this + 4) + 4);
  Mutex::lock(this_00);
  iVar3 = *(int *)(this + 4);
  if (*(int *)(iVar3 + 0xc) == 3) {
    LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Thread.cpp","run",0xae,
             "%s already runing\n",param_1);
    uVar4 = 0xffffffff;
  }
  else {
    if (param_3 == -1) {
      __algorithm = 1;
    }
    else if (param_3 == 0) {
      __algorithm = 2;
    }
    else {
      __algorithm = (uint)(param_3 == 1);
    }
    iVar5 = 0x32 - param_2;
    if (0x32 < param_2 || param_2 == -1) {
      LogPrint("<2>[   xosal  ][%s %s %s %d] WRN: ","","src/Thread.cpp","run",0xbc,
               "%s\'s priority(%d) out of range(%d)\n",param_1,param_2,0x32);
      iVar3 = *(int *)(this + 4);
      iVar5 = 0;
      param_2 = 0x32;
    }
    *(undefined4 *)(iVar3 + 0x10) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 3;
    pcVar1 = (char *)0x0;
    if (param_1 != (char *)0x0) {
      pcVar1 = strdup(param_1);
    }
    *(char **)(iVar3 + 0x20) = pcVar1;
    *(uint *)(iVar3 + 0x14) = __algorithm;
    *(int *)(iVar3 + 0x18) = param_2;
    pthread_attr_init(&pStack_4c);
    sched_get_priority_min(__algorithm);
    iVar3 = sched_get_priority_max(__algorithm);
    sVar2.__sched_priority = iVar3 - iVar5;
    if (param_1 == (char *)0x0) {
      param_1 = "Unkown";
    }
    uVar6 = __algorithm;
    local_50.__sched_priority = sVar2.__sched_priority;
    LogPrint("<1>[   xosal  ][%s %s %s %d] INF: ","","src/Thread.cpp","run",0xd9,
             "thread(%s) sched=%d pri=%d\n",param_1,__algorithm,sVar2.__sched_priority);
    pthread_attr_setschedpolicy(&pStack_4c,__algorithm);
    pthread_attr_setschedparam(&pStack_4c,&local_50);
    iVar3 = pthread_create(*(pthread_t **)(this + 4),&pStack_4c,_threadLoop,this);
    if (iVar3 != 0) {
      LogPrint("<3>[   xosal  ][%s %s %s %d] ERR: ","","src/Thread.cpp","run",0xe0,
               "create thread failed.\n",param_1,uVar6,sVar2.__sched_priority);
      *(undefined4 *)(*(int *)(this + 4) + 0x10) = 0xffffffff;
    }
    pthread_attr_destroy(&pStack_4c);
    uVar4 = *(undefined4 *)(*(int *)(this + 4) + 0x10);
  }
  Mutex::unlock(this_00);
  return uVar4;
}
