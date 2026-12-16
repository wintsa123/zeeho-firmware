// 功能：Looper：移除 Fd。
// 名称：removeFd
// 地址：0x1f254
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::removeFd(int) */

undefined4 android::Looper::removeFd(int param_1)

{
  uint uVar1;
  int iVar2;
  int in_r1;
  undefined4 uVar3;
  Mutex *local_1c;

  local_1c = (Mutex *)(param_1 + 0x14);
  Mutex::lock(local_1c);
  uVar1 = FUN_0001f228((VectorImpl *)(param_1 + 0x48));
  if ((int)uVar1 < 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = epoll_ctl(*(int *)(param_1 + 0x44),2,in_r1,(epoll_event *)0x0);
    if (-1 < iVar2) {
      VectorImpl::removeItemsAt((VectorImpl *)(param_1 + 0x48),uVar1,1);
      Mutex::Autolock::~Autolock((Autolock *)&local_1c);
      return 1;
    }
    __errno_location();
    __android_log_print(6,"Looper","Error removing epoll events for fd %d, errno=%d");
    uVar3 = 0xffffffff;
  }
  Mutex::Autolock::~Autolock((Autolock *)&local_1c);
  return uVar3;
}
