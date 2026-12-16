// 功能：实现 rtw_sptime_pass_ns：处理相关业务逻辑；调用 rtw_sptime_get，返回处理结果。
// 名称：rtw_sptime_pass_ns
// 地址：0x679ba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined8 rtw_sptime_pass_ns(uint param_1,int param_2)

{
  uint local_18;
  int local_14;

  rtw_sptime_get(&local_18);
  return CONCAT44((local_14 - param_2) - (uint)(local_18 < param_1),local_18 - param_1);
}
