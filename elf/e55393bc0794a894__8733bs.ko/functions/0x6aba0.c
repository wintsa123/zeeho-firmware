// 功能：实现 rtw_suspend_free_assoc_resource：清理、释放相关资源或注销对象；调用 printk、s、rtw_disassoc_cmd、rtw_indicate_disconnect、rtw_set_to_roam，使用字符串 "%s%sRTW: ==> %s(%s) entry.... "，并访问全局量 LAB_0006ac52，根据条件分支处理。
// 名称：rtw_suspend_free_assoc_resource
// 地址：0x6aba0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_suspend_free_assoc_resource(int param_1)

{
  uint uVar1;
  int local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined4 local_10;

  if (3 < rtw_drv_log_level) {
    local_30 = *(int *)(param_1 + 0x463c);
    printk("%s%sRTW: ==> %s(%s) entry....\n",&_LC0,&_LC0,"rtw_suspend_free_assoc_resource");
  }
  if ((*(byte *)(param_1 + 0x28) & 2) == 0) {
LAB_0006ac52:
    uVar1 = *(uint *)(param_1 + 0x18);
    if ((uVar1 & 9) == 9) {
LAB_0006ac5c:
      rtw_disassoc_cmd(param_1,0,1);
      rtw_indicate_disconnect(param_1,0);
      goto LAB_0006abd6;
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x18);
    if ((uVar1 & 9) == 9) {
      if (*(int *)(param_1 + 0x437c) == 0) {
        if (3 < rtw_drv_log_level) {
          local_10 = *(undefined4 *)(param_1 + 0x70);
          local_14 = *(undefined4 *)(param_1 + 0x111);
          local_18 = (uint)*(byte *)(param_1 + 0x10e);
          local_1c = (uint)*(byte *)(param_1 + 0x10d);
          local_20 = (uint)*(byte *)(param_1 + 0x10c);
          local_24 = (uint)*(byte *)(param_1 + 0x10b);
          local_28 = (uint)*(byte *)(param_1 + 0x10a);
          local_2c = (uint)*(byte *)(param_1 + 0x109);
          local_30 = param_1 + 0x115;
          printk("%s%sRTW: %s %s(%02x:%02x:%02x:%02x:%02x:%02x), length:%d assoc_ssid.length:%d\n",
                 &_LC0,&_LC0,"rtw_suspend_free_assoc_resource");
        }
        rtw_set_to_roam(param_1,1);
        goto LAB_0006ac52;
      }
      goto LAB_0006ac5c;
    }
  }
  if ((uVar1 & 0x210) != 0) {
    rtw_sta_flush(param_1,1);
  }
LAB_0006abd6:
  rtw_free_assoc_resources(param_1,1);
  rtw_free_network_queue(param_1,1);
  if ((*(uint *)(param_1 + 0x18) & 0x800) != 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: fw_under_survey\n",&_LC0,&_LC0,"rtw_suspend_free_assoc_resource");
    }
    rtw_indicate_scan_done(param_1,1);
    *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
    *(uint *)(param_1 + 0x18) = *(uint *)(param_1 + 0x18) & 0xfffff7ff;
    rtw_mi_update_iface_status((uint *)(param_1 + 0x18),0x800);
    __local_bh_enable_ip(0x6acfa,0x200);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80) != 0) {
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: fw_under_linking\n",&_LC0,&_LC0,"rtw_suspend_free_assoc_resource");
    }
    rtw_indicate_disconnect(param_1,0);
  }
  if (3 < rtw_drv_log_level) {
    local_30 = *(int *)(param_1 + 0x463c);
    printk("%s%sRTW: <== %s(%s) exit....\n",&_LC0,&_LC0,"rtw_suspend_free_assoc_resource");
  }
  return 1;
}
