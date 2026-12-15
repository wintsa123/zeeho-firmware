// 功能：判断是否为 IBSS_empty。
// 名称：is_IBSS_empty
// 地址：0x3ddbe
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 is_IBSS_empty(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x14);
  if (*(char *)(iVar4 + 0x134) != '\0') {
    uVar3 = 0;
    do {
      if ((uVar3 & 0xff) < 0x20) {
        uVar2 = 1 << (uVar3 & 0xff);
        if (((((uVar2 & *(uint *)(iVar4 + 0x138)) != 0) && ((uVar2 & *(uint *)(iVar4 + 0x140)) != 0)
             ) && (*(char *)(param_1 + 0x4774) == '\0')) &&
           ((bVar1 = *(byte *)(iVar4 + 0x14d + uVar3), (bVar1 & 1) != 0 && (bVar1 >> 4 == 6)))) {
          return 0;
        }
      }
      else {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_wlan_util.c",0xf62);
      }
      uVar3 = uVar3 + 1;
    } while ((int)uVar3 < (int)(uint)*(byte *)(iVar4 + 0x134));
  }
  return 1;
}
