// 功能：实现 rtw_joinbss_event_callback：处理相关业务逻辑；调用 mlmeext_joinbss_event_callback、rtw_mi_os_xmit_schedule，读写参数对象字段。
// 名称：rtw_joinbss_event_callback
// 地址：0x27d8c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_joinbss_event_callback(undefined4 param_1,int param_2)

{
  mlmeext_joinbss_event_callback(param_1,*(undefined4 *)(param_2 + 0x1c));
  rtw_mi_os_xmit_schedule(param_1);
  return;
}
