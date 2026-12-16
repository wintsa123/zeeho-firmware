// 功能：实现 rtl8733b_rcr_config：处理相关业务逻辑；调用 printk、rtw_halmac_config_rx_info、_rtw_write32，使用字符串 "ENABLE"，根据条件分支处理，读写参数对象字段。
// 名称：rtl8733b_rcr_config
// 地址：0xad050
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtl8733b_rcr_config(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;

  if (((*(uint *)(*(int *)(param_1 + 0x44f0) + 0x54) ^ param_2) & 0x10000000) != 0) {
    if (3 < rtw_drv_log_level) {
      pcVar2 = "ENABLE";
      if ((param_2 & 0x10000000) == 0) {
        pcVar2 = "DISABLE";
      }
      printk("%s%sRTW: %s: runtime %s rx phy status!\n",&_LC2,&_LC2,"rtl8733b_rcr_config",pcVar2);
    }
    if ((param_2 & 0x10000000) == 0) {
      iVar1 = rtw_halmac_config_rx_info(*(undefined4 *)(param_1 + 0x14),0);
      if (iVar1 != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: Disable rx phy status FAIL!!",&_LC2,&_LC2,"rtl8733b_rcr_config");
        }
        param_2 = param_2 | 0x10000000;
      }
    }
    else {
      iVar1 = rtw_halmac_config_rx_info(*(undefined4 *)(param_1 + 0x14),1);
      if (iVar1 != 0) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s: Enable rx phy status FAIL!!",&_LC2,&_LC2,"rtl8733b_rcr_config");
        }
        param_2 = param_2 & 0xefffffff;
      }
    }
  }
  iVar1 = _rtw_write32(param_1,0x608,param_2);
  if (iVar1 != 0) {
    *(uint *)(*(int *)(param_1 + 0x44f0) + 0x54) = param_2;
  }
  return iVar1 != 0;
}
