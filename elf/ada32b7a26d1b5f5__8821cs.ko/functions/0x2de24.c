// 功能：实现 RTW_CLR_SCAN_BAND_SKIP：解析输入并执行相应处理流程；调用 ATOMIC_READ、ATOMIC_SET，读写参数对象字段。
// 名称：RTW_CLR_SCAN_BAND_SKIP
// 地址：0x2de24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void RTW_CLR_SCAN_BAND_SKIP(int param_1,uint param_2)

{
  uint uVar1;

  uVar1 = ATOMIC_READ(param_1 + 0x40f4);
  ATOMIC_SET(param_1 + 0x40f4,uVar1 & ~param_2);
  return;
}
