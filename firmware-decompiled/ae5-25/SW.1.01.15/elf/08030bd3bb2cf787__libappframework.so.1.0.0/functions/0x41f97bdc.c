// 功能：启动线程：初始化 pthread 属性，按需设置调度优先级与 SCHED_FIFO(1) 策略，以 callback 为入口创建线程并记录成功标志。
// 名称：start
// 地址：0x41f97bdc
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Thread::start() */

void __thiscall spappframework::Thread::start(Thread *this)

{
  int iVar1;
  sched_param local_38;
  pthread_attr_t pStack_34;

  pthread_attr_init(&pStack_34);
  if (*(int *)(this + 0xc) != -1) {
    local_38.__sched_priority = *(int *)(this + 0xc);
    pthread_attr_setschedparam(&pStack_34,&local_38);
  }
  pthread_attr_setschedpolicy(&pStack_34,1);
  iVar1 = pthread_create((pthread_t *)(this + 4),&pStack_34,callback,this);
  this[8] = (Thread)(iVar1 == 0);
  return;
}
