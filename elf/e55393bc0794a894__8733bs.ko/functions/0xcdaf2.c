// 功能：将调用转交给 _rtw_get_passing_time_ms。
// 名称：odm_get_progressing_time
// 地址：0xcdaf2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void odm_get_progressing_time(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _rtw_get_passing_time_ms(param_3);
  return;
}
