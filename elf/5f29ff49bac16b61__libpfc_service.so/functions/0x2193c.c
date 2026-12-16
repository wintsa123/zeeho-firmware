// 功能：析构 ResetCallbackThread 对象。
// 名称：~ResetCallbackThread
// 地址：0x2193c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000218ea) */
/* WARNING: Removing unreachable block (ram,0x000218d8) */
/* WARNING: Removing unreachable block (ram,0x000218e0) */
/* WARNING: Removing unreachable block (ram,0x000218cc) */
/* spplfctrl::ResetCallbackThread::~ResetCallbackThread() */

ResetCallbackThread * __thiscall
spplfctrl::ResetCallbackThread::~ResetCallbackThread(ResetCallbackThread *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  *(undefined4 *)(this + 100) = 0;
  android::Thread::~Thread((Thread *)this);
  return this;
}
