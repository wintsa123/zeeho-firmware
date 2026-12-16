// 功能：实现 dequeueWork：处理相关业务逻辑；调用 OALWorkQueue::dequeueWork、Semaphore::down、Autolock::Autolock、size、shared_ptr，根据条件分支处理，返回处理结果。
// 名称：dequeueWork
// 地址：0x584d4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* OALWorkQueue::dequeueWork() */

shared_ptr<OALWorkItem> * OALWorkQueue::dequeueWork(void)

{
  shared_ptr<OALWorkItem> *in_r0;
  int iVar1;
  shared_ptr *psVar2;
  deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *in_r1;
  shared_ptr<OALWorkItem> asStack_14 [8];
  Autolock aAStack_c [4];

  Semaphore::down((Semaphore *)(in_r1 + 0x28));
  Autolock::Autolock(aAStack_c,(GalMutex *)(in_r1 + 0x38));
  iVar1 = std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
          size(in_r1);
  if (iVar1 == 0) {
    std::shared_ptr<OALWorkItem>::shared_ptr((_func_decltype_nullptr *)in_r0);
  }
  else {
    psVar2 = (shared_ptr *)
             std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
             front();
    std::shared_ptr<OALWorkItem>::shared_ptr(asStack_14,psVar2);
    std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::pop_front
              (in_r1);
    std::shared_ptr<OALWorkItem>::shared_ptr(in_r0,(shared_ptr *)asStack_14);
    std::shared_ptr<OALWorkItem>::~shared_ptr(asStack_14);
  }
  Autolock::~Autolock(aAStack_c);
  return in_r0;
}
