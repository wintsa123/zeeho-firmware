// 功能：实现 Create：初始化、分配或创建对象并建立所需关联；调用 webrtc::EventPosix::Create、operator_new、EventPosix、Construct，根据条件分支处理，返回处理结果。
// 名称：Create
// 地址：0x43164
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::EventPosix::Create() */

EventPosix * webrtc::EventPosix::Create(void)

{
  EventPosix *this;
  int iVar1;
  EventPosix *pEVar2;

  this = operator_new(0x70);
  EventPosix(this);
  iVar1 = Construct(this);
  pEVar2 = this;
  if (iVar1 != 0) {
    pEVar2 = (EventPosix *)0x0;
    (**(code **)(*(int *)this + 4))(this);
  }
  return pEVar2;
}
