// 功能：将调用转交给 hal_mpt_SetAntenna，不传入参数。
// 名称：SetAntenna
// 地址：0x115af8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void SetAntenna(void)

{
  hal_mpt_SetAntenna();
  return;
}
