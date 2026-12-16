// 功能：将调用转交给 _rtw_get_current_time，不传入参数。
// 名称：odm_get_current_time
// 地址：0xd07a4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_get_current_time(void)

{
  _rtw_get_current_time();
  return;
}
