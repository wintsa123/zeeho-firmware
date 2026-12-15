// 功能：实现 bss_cap_update_on_sta_leave：设置、写入或发送数据；调用 rtw_tim_map_is_set、rtw_tim_map_clear、_update_beacon、warn_slowpath_null、rtw_ht_operation_update，使用字符串 "bss_cap_update_on_sta_leave"，根据条件分支处理，读写参数对象字段。
// 名称：bss_cap_update_on_sta_leave
// 地址：0x51b0c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool bss_cap_update_on_sta_leave(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if (param_2 != 0) {
    iVar1 = rtw_tim_map_is_set(param_1,*(undefined4 *)(param_1 + 0x14c0),
                               *(undefined1 *)(param_2 + 0x28));
    bVar2 = iVar1 != 0;
    if (bVar2) {
      rtw_tim_map_clear(param_1,*(undefined4 *)(param_1 + 0x14c0),*(undefined1 *)(param_2 + 0x28));
      _update_beacon(param_1,5,0,0,0,"bss_cap_update_on_sta_leave");
    }
    if (*(char *)(param_2 + 0xc8e) != '\0') {
      *(undefined1 *)(param_2 + 0xc8e) = 0;
      iVar1 = *(int *)(param_1 + 0x600) + -1;
      *(int *)(param_1 + 0x600) = iVar1;
      if (iVar1 == 0 && 1 < *(byte *)(param_1 + 0x6cb)) {
        bVar2 = true;
      }
    }
    if (*(char *)(param_2 + 0xc8c) != '\0') {
      *(undefined1 *)(param_2 + 0xc8c) = 0;
      iVar1 = *(int *)(param_1 + 0x5f8) + -1;
      *(int *)(param_1 + 0x5f8) = iVar1;
      if (iVar1 == 0) {
        _update_beacon(param_1,0x2a,0,0,0,"bss_cap_update_on_sta_leave");
        bVar2 = true;
      }
    }
    if (*(char *)(param_2 + 0xc8d) != '\0') {
      *(undefined1 *)(param_2 + 0xc8d) = 0;
      iVar1 = *(int *)(param_1 + 0x5fc) + -1;
      *(int *)(param_1 + 0x5fc) = iVar1;
      if (iVar1 == 0 && 1 < *(byte *)(param_1 + 0x6cb)) {
        bVar2 = true;
      }
    }
    if (*(char *)(param_2 + 0xc8f) != '\0') {
      *(undefined1 *)(param_2 + 0xc8f) = 0;
      *(int *)(param_1 + 0x608) = *(int *)(param_1 + 0x608) + -1;
    }
    if (*(char *)(param_2 + 0xc90) != '\0') {
      *(undefined1 *)(param_2 + 0xc90) = 0;
      *(int *)(param_1 + 0x574) = *(int *)(param_1 + 0x574) + -1;
    }
    if (*(char *)(param_2 + 0xc91) != '\0') {
      *(undefined1 *)(param_2 + 0xc91) = 0;
      *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0x60c) + -1;
    }
    if (*(char *)(param_2 + 0xc92) != '\0') {
      *(undefined1 *)(param_2 + 0xc92) = 0;
      if (*(int *)(param_1 + 0x610) < 1) {
        warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/core/rtw_ap.c",0xfea);
      }
      else {
        *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + -1;
      }
    }
    iVar1 = rtw_ht_operation_update(param_1);
    if (0 < iVar1) {
      _update_beacon(param_1,0x2d,0,0,0,"bss_cap_update_on_sta_leave");
      _update_beacon(param_1,0x3d,0,0,0,"bss_cap_update_on_sta_leave");
    }
    if (bVar2 == true) {
      _update_beacon(param_1,0xff,0,1,0,"bss_cap_update_on_sta_leave");
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s, updated=%d\n",&_LC2,&_LC2,"bss_cap_update_on_sta_leave",bVar2);
    }
  }
  return bVar2;
}
