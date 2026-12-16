// 功能：实现 phy_ConfigBBWithMpParaFile：处理相关业务逻辑；调用 _rtw_memset、rtw_get_phy_file_path、rtw_readable_file_sz_chk、rtw_retrieve_from_file、dbg_rtw_zvmalloc，使用字符串 "phy_ConfigBBWithMpParaFile"，并访问全局量 LAB_000a299c，根据条件分支处理。
// 名称：phy_ConfigBBWithMpParaFile
// 地址：0xa2878
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 phy_ConfigBBWithMpParaFile(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int local_28;
  undefined4 local_24;
  int local_20;
  char *local_1c;

  if ((*(byte *)(param_1 + 0x2fa0) & 8) == 0) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x4558);
  pcVar4 = (char *)(iVar3 + 0x83b5);
  _rtw_memset(pcVar4,0,0x8000);
  if (*(int *)(iVar3 + 0x103dc) == 0) {
    if (*(int *)(iVar3 + 0x103d8) == 0) {
      rtw_get_phy_file_path(param_1,param_2);
      iVar1 = rtw_readable_file_sz_chk(&rtw_phy_para_file_path,0x8000);
      if ((iVar1 == 1) &&
         (iVar1 = rtw_retrieve_from_file(&rtw_phy_para_file_path,pcVar4,0x8000), 0 < iVar1)) {
        iVar2 = dbg_rtw_zvmalloc(iVar1,0,"phy_ConfigBBWithMpParaFile",0x1346);
        *(int *)(iVar3 + 0x103d8) = iVar2;
        if (iVar2 == 0) {
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s bb_phy_reg_mp alloc fail !\n",&_LC0,&_LC0,
                   "phy_ConfigBBWithMpParaFile");
          }
        }
        else {
          _rtw_memcpy(iVar2,pcVar4,iVar1);
          *(int *)(iVar3 + 0x103dc) = iVar1;
        }
        goto LAB_000a299c;
      }
      goto LAB_000a28f0;
    }
  }
  else if (*(int *)(iVar3 + 0x103d8) != 0) {
    _rtw_memcpy(pcVar4);
LAB_000a299c:
    local_1c = pcVar4;
    pcVar4 = strsep(&local_1c,"\r\n");
    if (pcVar4 == (char *)0x0) {
      return 1;
    }
    do {
      iVar3 = IsCommentString(pcVar4);
      if ((iVar3 == 0) && (iVar3 = GetHexValueFromString(pcVar4,&local_20,&local_28), iVar3 != 0)) {
        if (local_20 == 0xffff) {
          return 1;
        }
        if (local_20 == 0xffe || local_20 == 0xfe) {
          rtw_msleep_os(0x32);
        }
        else if (local_20 == 0xfd) {
          rtw_mdelay_os(5);
        }
        else if (local_20 == 0xfc) {
          rtw_mdelay_os(1);
        }
        else if (local_20 == 0xfb) {
          rtw_udelay_os(0x32);
        }
        else if (local_20 == 0xfa) {
          rtw_udelay_os(5);
        }
        else if (local_20 == 0xf9) {
          rtw_udelay_os(1);
        }
        iVar3 = GetHexValueFromString(pcVar4 + local_28,&local_24,&local_28);
        if (iVar3 != 0) {
          rtw_hal_write_bbreg(param_1,local_20,0xffffffff,local_24);
          rtw_udelay_os(1);
        }
      }
      pcVar4 = strsep(&local_1c,"\r\n");
    } while (pcVar4 != (char *)0x0);
    return 1;
  }
  if (rtw_drv_log_level < 4) {
    return 0;
  }
  printk("%s%sRTW: %s(): Critical Error !!!\n",&_LC0,&_LC0,"phy_ConfigBBWithMpParaFile");
LAB_000a28f0:
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(): No File %s, Load from HWImg Array!\n",&_LC0,&_LC0,
           "phy_ConfigBBWithMpParaFile",param_2);
  }
  return 0;
}
