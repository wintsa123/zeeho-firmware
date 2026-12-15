// 功能：将调用转交给 hal_mpt_SetDataRate，不传入参数。
// 名称：SetDataRate
// 地址：0x119030
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void SetDataRate(void)

{
  hal_mpt_SetDataRate();
  return;
}
