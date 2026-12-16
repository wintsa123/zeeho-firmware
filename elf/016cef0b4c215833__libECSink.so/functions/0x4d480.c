// 功能：通过过程链接表转发对 OALEventCenter::sendEventNonBlock 的调用。
// 名称：sendEventNonBlock
// 地址：0x4d480
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall OALEventCenter::sendEventNonBlock(OALEventCenter *this,shared_ptr *param_1)

{
  sendEventNonBlock(this,param_1);
  return;
}
