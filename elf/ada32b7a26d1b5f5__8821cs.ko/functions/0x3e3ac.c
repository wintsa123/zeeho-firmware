// 功能：实现 cam_cache_chk：处理相关业务逻辑；调用 _rtw_memcmp、_rtw_sec_camid_is_used、warn_slowpath_null，使用字符串 "../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_u…"，根据条件分支处理，读写参数对象字段。
// 名称：cam_cache_chk
// 地址：0x3e3ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 cam_cache_chk(int param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  if ((param_3 == 0) || (iVar1 = _rtw_memcmp(param_2 * 0x18 + iVar4 + 0x36e,param_3,6), iVar1 != 0))
  {
    if (((int)param_4 < 0) || (param_4 == (*(ushort *)(param_2 * 0x18 + iVar4 + 0x36c) & 3))) {
      if (param_5 == -1) {
        uVar2 = 1;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x14);
        if (param_2 < *(byte *)(iVar4 + 0x358)) {
          iVar1 = _rtw_sec_camid_is_used(iVar4 + 0x350,param_2);
          uVar3 = 0;
          if (iVar1 != 0) {
            uVar3 = (*(ushort *)(param_2 * 0x18 + iVar4 + 0x36c) & 0x7f) >> 6;
          }
        }
        else {
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_wlan_util.c",1000);
          uVar3 = 0;
        }
        if ((param_5 != '\0') == uVar3) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
