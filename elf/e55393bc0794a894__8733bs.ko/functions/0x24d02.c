// 功能：实现 rtw_macaddr_cfg：处理相关业务逻辑；调用 warn_slowpath_null、_rtw_memcpy、key_2char2num、rtw_check_invalid_mac_address、printk，使用字符串 "../sdk/wifi/drivers/rtl8733bs/core/rtw_ieee80…"，根据条件分支处理，包含循环遍历。
// 名称：rtw_macaddr_cfg
// 地址：0x24d02
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_macaddr_cfg(undefined1 *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 local_1e [2];
  uint local_1c;

  if (param_1 == (undefined1 *)0x0) {
    warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ieee80211.c",0x784);
  }
  else {
    if (rtw_initmac == (undefined1 *)0x0) {
      if (param_2 != 0) {
        _rtw_memcpy(local_1e,param_2,6);
      }
    }
    else {
      puVar7 = rtw_initmac + 0x12;
      puVar4 = rtw_initmac;
      puVar6 = local_1e;
      do {
        puVar5 = puVar4 + 3;
        uVar1 = key_2char2num(*puVar4,puVar4[1]);
        *puVar6 = uVar1;
        puVar4 = puVar5;
        puVar6 = puVar6 + 1;
      } while (puVar5 != puVar7);
    }
    iVar2 = rtw_check_invalid_mac_address(local_1e,1);
    if (iVar2 == 1) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR invalid mac addr:%02x:%02x:%02x:%02x:%02x:%02x, assign random MAC\n",
               &_LC2,&_LC2,local_1e[0],local_1e[1],local_1c & 0xff,local_1c >> 8 & 0xff,
               local_1c >> 0x10 & 0xff,local_1c >> 0x18);
      }
      uVar3 = rtw_random32();
      local_1e[0] = 0;
      local_1e[1] = 0xe0;
      local_1c = CONCAT31((int3)((uint)uVar3 >> 8),0x4c);
    }
    _rtw_memcpy(param_1,local_1e,6);
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s mac addr:%02x:%02x:%02x:%02x:%02x:%02x\n",&_LC2,&_LC2,"rtw_macaddr_cfg",
             *param_1,param_1[1],param_1[2],param_1[3],param_1[4],param_1[5]);
    }
  }
  return;
}
