// 功能：实现 startup：处理相关业务逻辑；调用 ECStateMachine::startup、OALWorkQueue::setInvokerName、OALWorkQueue::start，使用字符串 "EC-sm"，返回处理结果。
// 名称：startup
// 地址：0x52eac
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::startup() */

void __thiscall ECStateMachine::startup(ECStateMachine *this)

{
  switchToPrivate(this,0);
  OALWorkQueue::setInvokerName((OALWorkQueue *)(this + 4),"EC-sm");
  OALWorkQueue::start((OALWorkQueue *)(this + 4));
  return;
}
