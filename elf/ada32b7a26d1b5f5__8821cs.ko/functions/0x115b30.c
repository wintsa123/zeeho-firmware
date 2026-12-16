// 功能：将调用转交给 hal_mpt_SetDataRate，不传入参数。
// 名称：SetDataRate
// 地址：0x115b30
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void SetDataRate(void)

{
  hal_mpt_SetDataRate();
  return;
}
