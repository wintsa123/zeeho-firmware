// 功能：实现 shutdown：清理、释放相关资源或注销对象；调用 ECStateMachine::shutdown、OALWorkQueue::shutdown，返回处理结果。
// 名称：shutdown
// 地址：0x52ee4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ECStateMachine::shutdown() */

void __thiscall ECStateMachine::shutdown(ECStateMachine *this)

{
  OALWorkQueue::shutdown((OALWorkQueue *)(this + 4));
  switchToPrivate(this,1);
  return;
}
