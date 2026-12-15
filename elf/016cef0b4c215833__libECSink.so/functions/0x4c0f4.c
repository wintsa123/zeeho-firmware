// 功能：通过过程链接表转发对 OALWorkQueue::queueWork 的调用。
// 名称：queueWork
// 地址：0x4c0f4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALWorkQueue::queueWork(OALWorkQueue *this,shared_ptr *param_1)

{
  queueWork(this,param_1);
  return;
}
