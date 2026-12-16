// 功能：返回表达式 *(int *)(param_1 + 0x4374) != 0 的值。
// 名称：_rtw_mi_stay_in_p2p_mode
// 地址：0x3c0cc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _rtw_mi_stay_in_p2p_mode(int param_1)

{
  return *(int *)(param_1 + 0x4374) != 0;
}
