// 功能：实现 rtw_efuse_file_store：设置、写入或发送数据；调用 dbg_rtw_zmalloc、printk、sprintf、strlen、rtw_store_to_file，使用字符串 "rtw_efuse_file_store"，并访问全局量 LAB_00063f98，根据条件分支处理。
// 名称：rtw_efuse_file_store
// 地址：0x63ee8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_efuse_file_store(undefined4 param_1,int param_2,int param_3,uint param_4)

{
  char *__s;
  size_t sVar1;
  size_t sVar2;
  size_t sVar3;
  undefined1 uVar4;
  char *param0;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint uVar8;

  __s = (char *)dbg_rtw_zmalloc(param_4 * 3,1,"rtw_efuse_file_store",0xd65);
  if (param_2 == 0 || param_3 == 0) {
    if (__s == (char *)0x0) {
      return 0;
    }
    uVar4 = 0;
  }
  else {
    if (__s == (char *)0x0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s, malloc cbuf _FAIL\n",&_LC0,&_LC0,"rtw_efuse_file_store");
      }
      return 0;
    }
    pbVar7 = (byte *)(param_3 + 0xf);
    uVar8 = 0;
    pcVar5 = __s;
    do {
      pbVar6 = pbVar7 + -0x10;
      do {
        param0 = pcVar5;
        pbVar6 = pbVar6 + 1;
        sprintf(param0,"%02X ",(uint)*pbVar6);
        pcVar5 = param0 + 3;
      } while (pbVar6 != pbVar7);
      pcVar5[0] = '\n';
      pcVar5[1] = '\0';
      pcVar5 = param0 + 4;
      uVar8 = uVar8 + 0x10;
      pbVar7 = pbVar7 + 0x10;
    } while (uVar8 <= param_4);
    sVar1 = strlen(__s);
    sVar1 = rtw_store_to_file(param_2,__s,sVar1);
    if (rtw_drv_log_level < 4) {
      sVar2 = strlen(__s);
      if (sVar1 == sVar2) {
        uVar4 = 1;
        goto LAB_00063f98;
      }
    }
    else {
      sVar2 = strlen(__s);
      printk("%s%sRTW: %s, rtw_store_to_file len=%d,err =%d, len(cbuf)=%zd\n",&_LC0,&_LC0,
             "rtw_efuse_file_store",param_4,sVar1,sVar2);
      sVar3 = strlen(__s);
      if (sVar3 == sVar1) {
        if (rtw_drv_log_level < 4) {
          uVar4 = 1;
        }
        else {
          printk("%s%sRTW: %s, filepatch %s, len=%d, done\n",&_LC0,&_LC0,"rtw_efuse_file_store",
                 param_2,param_4,sVar2);
          uVar4 = 1;
        }
        goto LAB_00063f98;
      }
    }
    if (rtw_drv_log_level < 4) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      printk("%s%sRTW: %s, filepatch %s, len=%d,err =%d, _FAIL\n",&_LC0,&_LC0,"rtw_efuse_file_store"
             ,param_2,param_4,0);
    }
  }
LAB_00063f98:
  dbg_rtw_mfree(__s,param_4 * 3,1,"rtw_efuse_file_store",0xd7f);
  return uVar4;
}
