// 功能：将调用转交给 hal_mpt_SetBandwidth，不传入参数。
// 名称：SetBandwidth
// 地址：0x118ff0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void SetBandwidth(void)

{
  hal_mpt_SetBandwidth();
  return;
}
