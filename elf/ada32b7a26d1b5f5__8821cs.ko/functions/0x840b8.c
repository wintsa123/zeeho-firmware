// 功能：实现 rtw_wiphy_alloc：初始化、分配或创建对象并建立所需关联；调用 wiphy_new_nm、printk、rtw_regd_init、_rtw_memcpy、_rtw_camctl_chk_cap，使用字符串 "%s%sRTW: ERROR Couldn\'t allocate wiphy devic…"，并访问全局量 DAT_001808a0，根据条件分支处理。
// 名称：rtw_wiphy_alloc
// 地址：0x840b8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_wiphy_alloc(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined2 local_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = wiphy_new_nm(&DAT_001808a0,0x2c,0);
  if (iVar2 == 0) {
    if (rtw_drv_log_level < 2) {
      return 0;
    }
    printk("%s%sRTW: ERROR Couldn\'t allocate wiphy device\n",&_LC1,&_LC1);
    return 0;
  }
  *(undefined4 *)(iVar2 + 0xd8) = param_2;
  *(undefined4 *)(iVar2 + 0x260) = *(undefined4 *)(param_1 + 0x14);
  *(undefined2 *)(iVar2 + 0x288) = 0x7fff;
  *(undefined2 *)(iVar2 + 0x28a) = 0x7fff;
  rtw_regd_init();
  _rtw_memcpy(iVar2,param_1 + 0x47c8,6);
  *(undefined4 *)(iVar2 + 0x3c) = 1;
  *(undefined1 *)(iVar2 + 0x44) = 9;
  *(undefined2 *)(iVar2 + 0x48) = 0x900;
  *(undefined1 *)(iVar2 + 0x9e) = 4;
  *(undefined2 *)(iVar2 + 0x22) = 0x10;
  *(undefined2 *)(iVar2 + 0x9c) = 5000;
  *(undefined2 *)(iVar2 + 0x20) = 0x30e;
  *(undefined **)(iVar2 + 0x10) = &DAT_0011efa8;
  *(undefined **)(iVar2 + 0x5c) = &DAT_0011efdc;
  iVar3 = _rtw_camctl_chk_cap(param_1,2);
  if (iVar3 == 0) {
    uVar5 = 5;
  }
  else {
    uVar5 = 0xb;
  }
  *(undefined4 *)(iVar2 + 0x58) = uVar5;
  uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x4558) + 0x33a);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s:rf_type=%d\n",&_LC1,&_LC1,"rtw_cfg80211_init_wiphy_band",uVar1);
  }
  if ((*(byte *)(param_1 + 0x2ada) & 0xb) == 0) {
LAB_0008416c:
    if ((*(byte *)(param_1 + 0x2ada) & 0x54) != 0) {
      puVar4 = (undefined4 *)rtw_spt_band_alloc(1);
      *(undefined4 **)(iVar2 + 200) = puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        if (*(int *)(iVar2 + 0xc4) != 0) {
          rtw_spt_band_free();
          *(undefined4 *)(iVar2 + 0xc4) = 0;
        }
        goto LAB_000842ce;
      }
      rtw_5g_channels_init(*puVar4);
      rtw_5g_rates_init(puVar4[1]);
      FUN_0007fd38(param_1,puVar4 + 5,1,uVar1);
      local_26 = 0;
      local_24 = 0;
      local_20 = 0;
      local_1c = 0;
      if ((*(char *)(param_1 + 0x2ed5) != '\0') && ((*(byte *)(param_1 + 0x2ada) & 0x40) != 0)) {
        rtw_vht_use_default_setting(param_1);
        rtw_build_vht_cap_ie(param_1,&local_26);
        *(undefined1 *)(puVar4 + 0xb) = 1;
        _rtw_memcpy(puVar4 + 0xc,&local_24,4);
        _rtw_memcpy(puVar4 + 0xd,&local_20,8);
      }
    }
    rtw_cfg80211_update_wiphy_max_txpower(param_1,iVar2);
    *(undefined **)(iVar2 + 0x94) = &DAT_0011f048;
    *(uint *)(iVar2 + 0x2c) = *(uint *)(iVar2 + 0x2c) | 0x20000020;
    *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 0xa24810;
    *(undefined1 *)(iVar2 + 0x242) = 10;
    if (3 < rtw_drv_log_level) {
      iVar3 = *(int *)(iVar2 + 0x104);
      if (iVar3 == 0) {
        iVar3 = *(int *)(iVar2 + 0xe0);
      }
      printk("%s%sRTW: %s(%s)\n",&_LC1,&_LC1,"rtw_wiphy_alloc",iVar3);
    }
  }
  else {
    puVar4 = (undefined4 *)rtw_spt_band_alloc(0);
    *(undefined4 **)(iVar2 + 0xc4) = puVar4;
    if (puVar4 != (undefined4 *)0x0) {
      rtw_2g_channels_init(*puVar4);
      rtw_2g_rates_init(puVar4[1]);
      FUN_0007fd38(param_1,puVar4 + 5,0,uVar1);
      goto LAB_0008416c;
    }
LAB_000842ce:
    if (1 < rtw_drv_log_level) {
      printk("%s%sRTW: ERROR rtw_cfg80211_init_wiphy_band fail\n",&_LC1,&_LC1);
    }
    rtw_wiphy_free(iVar2);
    iVar2 = 0;
  }
  return iVar2;
}
