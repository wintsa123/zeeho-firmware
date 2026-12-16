// 功能：通过过程链接表转发对 BT936Control::stopATResponse 的调用。
// 名称：stopATResponse
// 地址：0x16004
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BT936Control::stopATResponse(void)

{
  stopATResponse();
  return;
}
