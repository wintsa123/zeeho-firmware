// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 HierarchicalStateMachine::Looper::start、AutoTrace::AutoTrace、Autolock::Autolock、Thread::start、Autolock::~Autolock，使用字符串 "Looper"，根据条件分支处理，读写参数对象字段。
// 名称：start
// 地址：0x1bd04
// 组件：libHStateMachine.so.2.0.3
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::start(int) */

undefined4 HierarchicalStateMachine::Looper::start(int param_1)

{
  undefined4 uVar1;
  Autolock aAStack_48 [4];
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_44,"Looper","start",true);
  Autolock::Autolock(aAStack_48,(Mutex *)(param_1 + 4));
  uVar1 = 0;
  if (*(Thread **)(param_1 + 0x78) != (Thread *)0x0) {
    uVar1 = Thread::start(*(Thread **)(param_1 + 0x78));
  }
  Autolock::~Autolock(aAStack_48);
  AutoTrace::~AutoTrace(aAStack_44);
  return uVar1;
}
