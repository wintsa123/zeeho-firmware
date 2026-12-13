// 功能：功能未能确认；可见等待线程结束的操作。
// 名称：join
// 地址：0x41f97c2c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::Thread::join() */

Thread __thiscall spappframework::Thread::join(Thread *this)

{
  int iVar1;
  Thread TVar2;

  TVar2 = this[8];
  if ((TVar2 == (Thread)0x0) ||
     (iVar1 = pthread_join(*(pthread_t *)(this + 4),(void **)0x0), iVar1 != 0)) {
    TVar2 = (Thread)0x0;
  }
  else {
    this[8] = (Thread)0x0;
  }
  return TVar2;
}
