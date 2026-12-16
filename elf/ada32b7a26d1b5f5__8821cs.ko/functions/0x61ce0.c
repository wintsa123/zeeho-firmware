// 功能：实现 rtw_efuse_map_read：查询、读取或获取所需数据；调用 efuse_PreUpdateAction、rtw_halmac_get_logical_efuse_size、printk、s、dbg_rtw_zmalloc，使用字符串 "%s%sRTW: %s() ,addr + cnts) > size fail "，并访问全局量 LAB_00061d76，根据条件分支处理。
// 名称：rtw_efuse_map_read
// 地址：0x61ce0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_efuse_map_read(int param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  uint local_24 [2];

  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  efuse_PreUpdateAction(param_1,&local_34);
  uVar4 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = rtw_halmac_get_logical_efuse_size(uVar4,local_24);
  if (iVar1 == 0) {
    if (local_24[0] < param_2 + param_3) {
      if (local_24[0] <= param_2) {
        if (rtw_drv_log_level < 5) {
          uVar3 = 0;
        }
        else {
          printk("%s%sRTW:  %s() ,addr + cnts) > size fail\n",&_LC0,&_LC0,"rtw_efuse_map_read");
          uVar3 = 0;
        }
        goto LAB_00061d76;
      }
      param_3 = local_24[0] - param_2 & 0xffff;
    }
    if ((param_3 < 0x11) ||
       (iVar1 = dbg_rtw_zmalloc(local_24[0],1,"rtw_efuse_map_read",0x4fe), iVar1 == 0)) {
      iVar1 = rtw_halmac_read_logical_efuse(uVar4,param_2,param_3,param_4);
      uVar3 = 1;
      if ((iVar1 != 0) && (uVar3 = 0, 4 < rtw_drv_log_level)) {
        printk("%s%sRTW:  %s() ,halmac_read_logical_efus data fail\n",&_LC0,&_LC0,
               "rtw_efuse_map_read");
        uVar3 = 0;
      }
    }
    else {
      iVar2 = rtw_halmac_read_logical_efuse_map(uVar4,iVar1,local_24[0],0,0);
      if (iVar2 == 0) {
        _rtw_memcpy(param_4,iVar1 + param_2,param_3);
        dbg_rtw_mfree(iVar1,local_24[0],1,"rtw_efuse_map_read",0x50a);
        uVar3 = 1;
      }
      else {
        dbg_rtw_mfree(iVar1,local_24[0],1,"rtw_efuse_map_read",0x503);
        if (rtw_drv_log_level < 5) {
          uVar3 = 0;
        }
        else {
          printk("%s%sRTW:  %s() ,halmac_read_logical_efus map fail\n",&_LC0,&_LC0,
                 "rtw_efuse_map_read");
          uVar3 = 0;
        }
      }
    }
  }
  else if (rtw_drv_log_level < 5) {
    uVar3 = 0;
  }
  else {
    printk("%s%sRTW: halmac_get_logical_efuse_size fail\n",&_LC0,&_LC0);
    uVar3 = 0;
  }
LAB_00061d76:
  efuse_PostUpdateAction(param_1,&local_34);
  return uVar3;
}
