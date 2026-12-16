// 功能：实现 rtw_sec_cam_map_clr：处理相关业务逻辑；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_sec_cam_map_clr
// 地址：0x3e1d6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_sec_cam_map_clr(uint *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 0x20) {
    *param_1 = *param_1 & ~(1 << (param_2 & 0xff));
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",0x377,param_3,param_4,
                       param_4);
  }
  return;
}
