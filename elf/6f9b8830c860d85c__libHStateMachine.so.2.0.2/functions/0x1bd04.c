// 功能：实现 stop：清理、释放相关资源或注销对象；调用 HierarchicalStateMachine::Looper::stop、AutoTrace::AutoTrace、FUN_0001bc18、pthread_cond_signal、Thread::join，使用字符串 "Looper"，根据条件分支处理，返回处理结果。
// 名称：stop
// 地址：0x1bd04
// 组件：libHStateMachine.so.2.0.2
// 反编译器：Ghidra 12.2

/* HierarchicalStateMachine::Looper::stop() */

undefined4 __thiscall HierarchicalStateMachine::Looper::stop(Looper *this)

{
  undefined4 uVar1;
  Thread *this_00;
  AutoTrace aAStack_78 [52];
  AutoTrace aAStack_44 [52];

  AutoTrace::AutoTrace(aAStack_78,"Looper","stop",true);
  uVar1 = 0;
  if (*(int *)(this + 0x78) != 0) {
    FUN_0001bc18(*(int *)(this + 0x78) + 0x10);
    pthread_cond_signal((pthread_cond_t *)(this + 0x20));
    this_00 = *(Thread **)(this + 0x78);
    if (this_00 != (Thread *)0x0) {
      AutoTrace::AutoTrace(aAStack_44,"LooperThread","stop",true);
      Thread::join(this_00);
      AutoTrace::~AutoTrace(aAStack_44);
    }
    uVar1 = 1;
  }
  AutoTrace::~AutoTrace(aAStack_78);
  return uVar1;
}
