// 功能：实现 start：初始化、分配或创建对象并建立所需关联；调用 ReportEventQueue::start、OALWorkQueue::setInvokerName、OALWorkQueue::start，使用字符串 "EC-RpEQ"，返回处理结果。
// 名称：start
// 地址：0x5ed26
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* ReportEventQueue::start() */

undefined4 __thiscall ReportEventQueue::start(ReportEventQueue *this)

{
  undefined4 uVar1;

  OALWorkQueue::setInvokerName((OALWorkQueue *)this,"EC-RpEQ");
  uVar1 = OALWorkQueue::start((OALWorkQueue *)this);
  return uVar1;
}
