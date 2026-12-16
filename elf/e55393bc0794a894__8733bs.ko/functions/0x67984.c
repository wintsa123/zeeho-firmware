// 功能：将调用转交给 rtw_sptime_to_us。
// 名称：rtw_sptime_diff_us
// 地址：0x67984
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sptime_diff_us(uint param_1,int param_2,uint param_3,int param_4)

{
  rtw_sptime_to_us(param_3 - param_1,(param_4 - param_2) - (uint)(param_3 < param_1),param_3,param_4
                   ,param_4);
  return;
}
