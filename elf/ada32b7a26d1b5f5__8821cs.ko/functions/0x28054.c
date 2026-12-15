// 功能：将调用转交给 WMMOnAssocRsp，不传入参数。
// 名称：rtw_wmm_event_callback
// 地址：0x28054
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_wmm_event_callback(void)

{
  WMMOnAssocRsp();
  return;
}
