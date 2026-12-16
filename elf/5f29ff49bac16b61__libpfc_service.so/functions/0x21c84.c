// 功能：析构 BackGroundFlipThread 对象。
// 名称：~BackGroundFlipThread
// 地址：0x21c84
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021c26) */
/* WARNING: Removing unreachable block (ram,0x00021c14) */
/* WARNING: Removing unreachable block (ram,0x00021c1c) */
/* WARNING: Removing unreachable block (ram,0x00021c06) */
/* spplfctrl::BackGroundFlipThread::~BackGroundFlipThread() */

BackGroundFlipThread * __thiscall
spplfctrl::BackGroundFlipThread::~BackGroundFlipThread(BackGroundFlipThread *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  __android_log_print(4,"PlatformControlImpl","%s %d\n","~BackGroundFlipThread",0x131,0);
  android::Thread::~Thread((Thread *)this);
  return this;
}
