// 功能：将调用转交给 halrf_dpk_trigger。
// 名称：rtw_mp_trigger_dpk
// 地址：0x118a40
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_mp_trigger_dpk(int param_1)

{
  halrf_dpk_trigger(*(int *)(param_1 + 0x44f0) + 0x3e98);
  return;
}
