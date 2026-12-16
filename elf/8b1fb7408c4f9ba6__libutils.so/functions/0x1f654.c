// 功能：Looper：添加 Fd。
// 名称：addFd
// 地址：0x1f654
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::Looper::addFd(int, int, int, android::sp<android::LooperCallback> const&, void*) */

undefined4 __thiscall
android::Looper::addFd(Looper *this,int param_1,int param_2,int param_3,sp *param_4,void *param_5)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  SortedVectorImpl *this_00;
  Mutex *local_5c;
  epoll_event local_58;
  int local_44;
  int local_40;
  undefined4 local_3c;
  void *local_38;
  int local_34;
  Request aRStack_30 [8];
  sp<android::LooperCallback> asStack_28 [8];

  if (*(int *)param_4 == 0) {
    if (this[8] == (Looper)0x0) {
      pcVar3 = "Invalid attempt to set NULL callback but not allowed for this looper.";
    }
    else {
      if (-1 < param_2) goto LAB_0001f694;
      pcVar3 = "Invalid attempt to set NULL callback with ident < 0.";
    }
    __android_log_print(6,"Looper",pcVar3);
  }
  else {
    param_2 = -2;
LAB_0001f694:
    uVar4 = param_3 & 1;
    local_5c = (Mutex *)(this + 0x14);
    if (param_3 << 0x1e < 0) {
      uVar4 = uVar4 | 4;
    }
    Mutex::lock(local_5c);
    local_3c = 0;
    local_44 = param_1;
    local_40 = param_2;
    FUN_0001e994((sp<android::LooperCallback> *)&local_3c,*(undefined4 *)param_4);
    this_00 = (SortedVectorImpl *)(this + 0x48);
    local_58._4_4_ = 0;
    local_38 = param_5;
    local_58.data.u64._4_4_ = 0;
    local_58.events = uVar4;
    local_58.data.fd = param_1;
    uVar4 = FUN_0001f228(this_00,param_1);
    if ((int)uVar4 < 0) {
      iVar1 = epoll_ctl(*(int *)(this + 0x44),1,param_1,&local_58);
      if (-1 < iVar1) {
        local_34 = param_1;
        Request::Request(aRStack_30,(Request *)&local_44);
        SortedVectorImpl::add(this_00,&local_34);
        sp<android::LooperCallback>::~sp(asStack_28);
LAB_0001f72e:
        sp<android::LooperCallback>::~sp((sp<android::LooperCallback> *)&local_3c);
        Mutex::Autolock::~Autolock((Autolock *)&local_5c);
        return 1;
      }
      piVar2 = __errno_location();
      pcVar3 = "Error adding epoll events for fd %d, errno=%d";
      iVar1 = *piVar2;
    }
    else {
      iVar1 = epoll_ctl(*(int *)(this + 0x44),3,param_1,&local_58);
      if (-1 < iVar1) {
        if (uVar4 < *(uint *)(this + 0x50)) {
          iVar1 = VectorImpl::editItemLocation((VectorImpl *)this_00,uVar4);
          *(int *)(iVar1 + 4) = local_44;
          *(int *)(iVar1 + 8) = local_40;
          FUN_0001e994(iVar1 + 0xc,local_3c);
          *(void **)(iVar1 + 0x10) = local_38;
        }
        goto LAB_0001f72e;
      }
      piVar2 = __errno_location();
      pcVar3 = "Error modifying epoll events for fd %d, errno=%d";
      iVar1 = *piVar2;
    }
    __android_log_print(6,"Looper",pcVar3,param_1,iVar1);
    sp<android::LooperCallback>::~sp((sp<android::LooperCallback> *)&local_3c);
    Mutex::Autolock::~Autolock((Autolock *)&local_5c);
  }
  return 0xffffffff;
}
