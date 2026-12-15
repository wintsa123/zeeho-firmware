// 功能：实现 rtw_free_assoc_resources：清理、释放相关资源或注销对象；调用 printk、rtw_get_stainfo、rtw_free_stainfo、rtw_free_all_stainfo、rtw_get_bcmc_stainfo，使用字符串 "%s%sRTW: %s-%s tgt_network MacAddress=%02x:%0…"，并访问全局量 LAB_000286b8，根据条件分支处理。
// 名称：rtw_free_assoc_resources
// 地址：0x284d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_free_assoc_resources(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  int local_14;

  if (3 < rtw_drv_log_level) {
    local_14 = param_1 + 0x115;
    local_18 = (uint)*(byte *)(param_1 + 0x10e);
    local_1c = (uint)*(byte *)(param_1 + 0x10d);
    local_20 = (uint)*(byte *)(param_1 + 0x10c);
    local_24 = (uint)*(byte *)(param_1 + 0x10b);
    local_28 = (uint)*(byte *)(param_1 + 0x10a);
    local_2c = (uint)*(byte *)(param_1 + 0x109);
    local_30 = *(undefined1 **)(param_1 + 0x46a4);
    printk("%s%sRTW: %s-%s tgt_network MacAddress=%02x:%02x:%02x:%02x:%02x:%02x ssid=%s\n",&_LC0,
           &_LC0,"rtw_free_assoc_resources");
  }
  if ((*(uint *)(param_1 + 0x18) & 8) != 0) {
    uVar1 = rtw_get_stainfo(param_1 + 0x13b8,param_1 + 0x109);
    rtw_free_stainfo(param_1,uVar1);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x60) != 0) {
    rtw_free_all_stainfo(param_1);
    uVar1 = rtw_get_bcmc_stainfo(param_1);
    rtw_free_stainfo(param_1,uVar1);
    rtw_init_bcmc_stainfo(param_1);
  }
  if (param_2 != 0) {
    *(int *)(((uint)&local_30 & 0xffffe000) + 4) =
         *(int *)(((uint)&local_30 & 0xffffe000) + 4) + 0x200;
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100) == 0) {
    if (*(char *)(param_1 + 0x560) != '\x01') {
      iVar2 = _rtw_find_same_network(param_1 + 0x60,param_1 + 0x9c);
      if (iVar2 == 0) {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR Free disconnecting network of scanned_queue failed due to pwlan == NULL\n\n"
                 ,&_LC0,&_LC0);
        }
      }
      else {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: Free disconnecting network of scanned_queue\n",&_LC0,&_LC0);
        }
        rtw_free_network_nolock(param_1,iVar2);
        if (*(int *)(param_1 + 0x43e4) != 0) {
          rtw_set_scan_deny(param_1,2000);
        }
        if (((*(uint *)(param_1 + 0x18) & 0x40) != 0) && (*(int *)(param_1 + 0x14c8) == 1)) {
          rtw_free_network_nolock(param_1,iVar2);
        }
      }
      goto LAB_000286b8;
    }
    if (rtw_drv_log_level < 4) goto LAB_000286b8;
    puVar3 = &_LC0;
    local_30 = &_LC50;
  }
  else {
    if (rtw_drv_log_level < 4) goto LAB_000286b8;
    puVar3 = &_LC49;
    local_30 = &_LC50;
    if (*(char *)(param_1 + 0x560) != '\x01') {
      local_30 = &_LC0;
    }
  }
  printk("%s%sRTW: Dont free disconnecting network of scanned_queue due to uner %s %s phase\n\n",
         &_LC0,&_LC0,puVar3);
LAB_000286b8:
  if (param_2 != 0) {
    __local_bh_enable_ip(0x2869e,0x200);
  }
  *(undefined1 *)(param_1 + 0x183a) = 0;
  rtw_reset_rx_info(param_1);
  return;
}
