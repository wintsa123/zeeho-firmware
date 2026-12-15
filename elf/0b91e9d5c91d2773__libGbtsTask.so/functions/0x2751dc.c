// 功能：将调用转交给 CsrSchedMessagePut，不传入参数。
// 名称：L2CA_PutMessage
// 地址：0x2751dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002751fe) */

void L2CA_PutMessage(void)

{
  CsrSchedMessagePut();
  return;
}
