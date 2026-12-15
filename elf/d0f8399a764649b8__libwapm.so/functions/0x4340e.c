// 功能：实现 Create：初始化、分配或创建对象并建立所需关联；调用 webrtc::ThreadPosix::Create、operator_new、ThreadPosix、Construct，根据条件分支处理，返回处理结果。
// 名称：Create
// 地址：0x4340e
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::ThreadPosix::Create(bool (*)(void*), void*, webrtc::ThreadPriority, char const*) */

ThreadPosix *
webrtc::ThreadPosix::Create
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ThreadPosix *this;
  int iVar1;
  ThreadPosix *pTVar2;
  undefined4 uVar3;

  uVar3 = param_2;
  this = operator_new(0x88);
  ThreadPosix(this,param_1,param_2,param_3,param_4,uVar3);
  iVar1 = Construct(this);
  pTVar2 = this;
  if (iVar1 != 0) {
    pTVar2 = (ThreadPosix *)0x0;
    (**(code **)(*(int *)this + 4))(this);
  }
  return pTVar2;
}
