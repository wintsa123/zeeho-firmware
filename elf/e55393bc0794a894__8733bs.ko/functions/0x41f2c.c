// 功能：返回表达式 (param_2 & *(byte *)(*(int *)(param_1 + 0x14) + 0x660)) != 0 的值。
// 名称：_rtw_wow_chk_cap
// 地址：0x41f2c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _rtw_wow_chk_cap(int param_1,byte param_2)

{
  return (param_2 & *(byte *)(*(int *)(param_1 + 0x14) + 0x660)) != 0;
}
