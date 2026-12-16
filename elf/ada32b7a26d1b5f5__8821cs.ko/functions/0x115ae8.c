// 功能：将调用转交给 hal_mpt_SetChannel，不传入参数。
// 名称：SetChannel
// 地址：0x115ae8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void SetChannel(void)

{
  hal_mpt_SetChannel();
  return;
}
