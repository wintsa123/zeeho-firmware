// 功能：等待线程退出：仅当线程处于已启动状态时调用 pthread_join，成功则清除启动标志并返回真。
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
