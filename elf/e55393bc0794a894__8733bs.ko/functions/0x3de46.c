// 功能：实现 invalidate_cam_all：处理相关业务逻辑；调用 rtw_hal_set_hwreg、warn_slowpath_null、_rtw_memset、__local_bh_enable_ip，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_u…"，并访问全局量 LAB_0003de9c，根据条件分支处理。
// 名称：invalidate_cam_all
// 地址：0x3de46
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void invalidate_cam_all(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_20 [7];
  undefined1 local_19 [5];

  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = (uint)*(byte *)((uint)*(byte *)(param_1 + 0x4774) + iVar1 + 0x14c);
  local_19[0] = 0;
  rtw_hal_set_hwreg(param_1,0x19,local_19);
  *(int *)(((uint)auStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_20 & 0xffffe000) + 4) + 0x200;
  *(undefined4 *)(iVar1 + 0x350) = 0;
  if (uVar2 == 0xff) goto LAB_0003de9c;
  if (uVar2 < 0x20) {
    *(int *)(iVar1 + 0x350) = 1 << uVar2;
    if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x344) & 2) == 0) goto LAB_0003de9c;
    uVar3 = uVar2 + 1 & 0xff;
    if (uVar3 < 0x20) {
      *(int *)(iVar1 + 0x350) = 1 << uVar2 | 1 << uVar3;
      goto LAB_0003de9c;
    }
  }
  else {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x363);
    if ((*(byte *)(*(int *)(param_1 + 0x14) + 0x344) & 2) == 0) goto LAB_0003de9c;
  }
  warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0x363);
LAB_0003de9c:
  _rtw_memset(iVar1 + 0x360,0,0x300);
  __local_bh_enable_ip(0x3deaa,0x200);
  return;
}
