// 功能：实现 _rtw_sec_camid_is_used：检查条件或比较数据并返回判断结果；调用 warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：_rtw_sec_camid_is_used
// 地址：0x3e29c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_sec_camid_is_used(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = (uint)*(byte *)(param_1 + 8);
  if (param_2 < uVar2) {
    if (param_2 < 0x20) {
      if ((1 << (param_2 & 0xff) & *(uint *)(param_1 + 0xc)) == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = 1;
      }
    }
    else {
      warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x34d,param_3,uVar2,
                         param_4);
      uVar1 = 0;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x3b0,param_3,uVar2,
                       param_4);
    uVar1 = 0;
  }
  return uVar1;
}
