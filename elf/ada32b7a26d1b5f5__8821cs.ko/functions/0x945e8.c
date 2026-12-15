// 功能：实现 rsvd_page_cache_update_data：设置、写入或发送数据；调用 printk、input、ready、warn_slowpath_null、dbg_rtw_zmalloc，使用字符串 "%s%sRTW: WARN %s %s invalid input(info:%p, in…"，根据条件分支处理，读写参数对象字段。
// 名称：rsvd_page_cache_update_data
// 地址：0x945e8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rsvd_page_cache_update_data(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0 || param_3 == 0) {
    if (rtw_drv_log_level < 3) {
      uVar2 = 0;
    }
    else {
      printk("%s%sRTW: WARN %s %s invalid input(info:%p, info_len:%u)\n",&_LC2,&_LC2,
             "rsvd_page_cache_update_data",*param_1,param_2,param_3);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
    if (((*(char *)(param_1 + 1) == '\0') || (*(char *)((int)param_1 + 5) == '\0')) ||
       (iVar1 = param_1[3], iVar1 == 0)) {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s %s layout not ready(loc:%u, page_num:%u, size:%u)\n",&_LC2,&_LC2,
               "rsvd_page_cache_update_data",*param_1,*(char *)(param_1 + 1),
               *(undefined1 *)((int)param_1 + 5),param_1[3]);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x76);
    }
    else if (iVar1 == param_3) {
      if (param_1[2] == 0) {
        iVar1 = dbg_rtw_zmalloc(param_3,1,"rsvd_page_cache_update_data",0x82);
        param_1[2] = iVar1;
        if (iVar1 == 0) {
          if (1 < rtw_drv_log_level) {
            printk("%s%sRTW: ERROR %s %s alloc data with size(%u) fail\n",&_LC2,&_LC2,
                   "rsvd_page_cache_update_data",*param_1,param_1[3]);
          }
          warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x86);
          return 0;
        }
        if (rtw_drv_log_level < 4) {
          uVar2 = 1;
        }
        else {
          printk("%s%sRTW: %s %s alloc data with size(%u)\n",&_LC2,&_LC2,
                 "rsvd_page_cache_update_data",*param_1,param_3);
          uVar2 = 1;
        }
      }
      iVar1 = _rtw_memcmp(param_1[2],param_2,param_1[3]);
      if (iVar1 == 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s %s data change\n",&_LC2,&_LC2,"rsvd_page_cache_update_data",*param_1);
        }
        _rtw_memcpy(param_1[2],param_2,param_1[3]);
        uVar2 = 1;
      }
    }
    else {
      if (1 < rtw_drv_log_level) {
        printk("%s%sRTW: ERROR %s %s size(%u) differ with info_len(%u)\n",&_LC2,&_LC2,
               "rsvd_page_cache_update_data",*param_1,iVar1,param_3);
      }
      warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/hal/hal_com.c",0x7d);
    }
  }
  return uVar2;
}
