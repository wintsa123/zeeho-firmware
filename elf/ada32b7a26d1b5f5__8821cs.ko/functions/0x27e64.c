// 功能：将调用转交给 rtw_sta_media_status_rpt。
// 名称：rtw_sta_media_status_rpt_cmd_hdl
// 地址：0x27e64
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_media_status_rpt_cmd_hdl
               (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_sta_media_status_rpt(param_1,*param_2,*(undefined1 *)(param_2 + 1),param_4,param_4);
  return;
}
