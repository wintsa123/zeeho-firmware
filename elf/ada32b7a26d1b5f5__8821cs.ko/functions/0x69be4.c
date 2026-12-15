// 功能：实现 rtw_net_set_mac_address：设置、写入或发送数据；调用 rtw_check_invalid_mac_address、printk、s、_rtw_memcpy、rtw_hal_set_hw_macaddr，使用字符串 "%s%sRTW: %s(%s): Invalid Mac Addr for %02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：rtw_net_set_mac_address
// 地址：0x69be4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_net_set_mac_address(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_1 + 0x480);
  if ((*(uint *)(param_1 + 0x140) & 1) == 0) {
    if ((*(uint *)(iVar3 + 0x18) & 0x881) == 0) {
      iVar4 = param_2 + 2;
      iVar2 = rtw_check_invalid_mac_address(iVar4,0);
      if (iVar2 == 1) {
        if (rtw_drv_log_level < 4) {
          uVar1 = 0xffffffff;
        }
        else {
          printk("%s%sRTW: %s(%s): Invalid Mac Addr for %02x:%02x:%02x:%02x:%02x:%02x\n",&_LC0,&_LC0
                 ,"rtw_net_set_mac_address",*(undefined4 *)(iVar3 + 0x46a4),
                 *(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3),
                 *(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5),
                 *(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7));
          uVar1 = 0xffffffff;
        }
      }
      else {
        _rtw_memcpy(iVar3 + 0x47c8,iVar4,6);
        _rtw_memcpy(*(undefined4 *)(param_1 + 0x1d8),iVar4,6);
        rtw_hal_set_hw_macaddr(iVar3,iVar4);
        if (rtw_drv_log_level < 4) {
          uVar1 = 0;
        }
        else {
          printk("%s%sRTW: %s(%s): Set Mac Addr to %02x:%02x:%02x:%02x:%02x:%02x Successfully\n",
                 &_LC0,&_LC0,"rtw_net_set_mac_address",*(undefined4 *)(iVar3 + 0x46a4),
                 *(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3),
                 *(undefined1 *)(param_2 + 4),*(undefined1 *)(param_2 + 5),
                 *(undefined1 *)(param_2 + 6),*(undefined1 *)(param_2 + 7));
          uVar1 = 0;
        }
      }
    }
    else if (rtw_drv_log_level < 4) {
      uVar1 = 0xffffffff;
    }
    else {
      printk("%s%sRTW: %s(%s): The net_device\'s is not idle currently\n",&_LC0,&_LC0,
             "rtw_net_set_mac_address",*(undefined4 *)(iVar3 + 0x46a4));
      uVar1 = 0xffffffff;
    }
  }
  else if (rtw_drv_log_level < 4) {
    uVar1 = 0xffffffff;
  }
  else {
    printk("%s%sRTW: %s(%s): The net_device\'s is not in down state\n",&_LC0,&_LC0,
           "rtw_net_set_mac_address",*(undefined4 *)(iVar3 + 0x46a4));
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
