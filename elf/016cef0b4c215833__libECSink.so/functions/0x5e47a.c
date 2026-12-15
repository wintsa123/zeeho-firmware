// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 InternalEventQueue::start、OALWorkQueue::setInvokerName、OALWorkQueue::start，使用字符串 "AA-IntrEQ"，返回处理结果。
// 名称：start
// 地址：0x5e47a
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* InternalEventQueue::start() */

undefined4 __thiscall InternalEventQueue::start(InternalEventQueue *this)

{
  undefined4 uVar1;

  OALWorkQueue::setInvokerName((OALWorkQueue *)this,"AA-IntrEQ");
  uVar1 = OALWorkQueue::start((OALWorkQueue *)this);
  return uVar1;
}
