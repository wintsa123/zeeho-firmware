// 功能：实现 rtw_ap_update_bss_chbw：设置、写入或发送数据；调用 rtw_get_ie、change_band_update_ie、rtw_get_center_ch、printk、s，使用字符串 "%s%sRTW: %s(%s) update VHT 20/40M "，并访问全局量 LAB_0005310a，根据条件分支处理。
// 名称：rtw_ap_update_bss_chbw
// 地址：0x52e9e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_ap_update_bss_chbw(int param_1,int param_2,uint param_3,uint param_4,char param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  uint uVar8;
  int local_30;
  int local_2c [2];

  uVar8 = *(uint *)(param_2 + 0x68) & 0xff;
  if ((uVar8 < 0x24 || 0xe < param_3) && (0xe < uVar8 || param_3 < 0x24)) {
    iVar2 = rtw_get_ie(param_2 + 0x98,3,local_2c,*(int *)(param_2 + 0x88) + -0xc);
    if (iVar2 == 0) {
      *(uint *)(param_2 + 0x68) = param_3;
    }
    else if (local_2c[0] < 1) {
      *(uint *)(param_2 + 0x68) = param_3;
    }
    else {
      bVar1 = false;
LAB_0005310a:
      *(char *)(iVar2 + 2) = (char)param_3;
      *(uint *)(param_2 + 0x68) = param_3;
      if (bVar1) goto LAB_000530d8;
    }
  }
  else {
    iVar2 = rtw_get_ie(param_2 + 0x98,3,local_2c,*(int *)(param_2 + 0x88) + -0xc);
    if (iVar2 == 0) {
      *(uint *)(param_2 + 0x68) = param_3;
    }
    else {
      if (0 < local_2c[0]) {
        bVar1 = true;
        goto LAB_0005310a;
      }
      *(uint *)(param_2 + 0x68) = param_3;
    }
LAB_000530d8:
    change_band_update_ie(param_1,param_2,param_3);
  }
  iVar2 = param_2 + 0x98;
  if (*(char *)(param_1 + 0x5bd) == '\x01') {
    iVar5 = rtw_get_ie(iVar2,0xbf,&local_30,*(int *)(param_2 + 0x88) + -0xc);
    iVar3 = rtw_get_ie(iVar2,0xc0,local_2c,*(int *)(param_2 + 0x88) + -0xc);
    uVar4 = rtw_get_center_ch(param_3,param_4,param_5);
    if ((iVar5 != 0) && (local_30 != 0)) {
      bVar7 = *(byte *)(iVar5 + 2);
      bVar6 = bVar7 & 0xbf;
      *(byte *)(iVar5 + 2) = bVar6;
      if ((param_4 < 2) || (*(char *)(param_1 + 0x5c7) == '\0')) {
        *(byte *)(iVar5 + 2) = bVar7 & 0x9f;
      }
      else {
        *(byte *)(iVar5 + 2) = bVar6 | 0x20;
      }
    }
    if ((iVar3 != 0) && (local_2c[0] != 0)) {
      if (param_4 < 2) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) update VHT 20/40M\n",&_LC2,&_LC2,"rtw_ap_update_bss_chbw",
                 *(undefined4 *)(param_1 + 0x46a4));
        }
        *(undefined1 *)(iVar3 + 2) = 0;
        *(undefined1 *)(iVar3 + 3) = 0;
        *(undefined1 *)(iVar3 + 4) = 0;
      }
      else if (param_4 == 2) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: %s(%s) update VHT 80M, center_freq = %u\n",&_LC2,&_LC2,
                 "rtw_ap_update_bss_chbw",*(undefined4 *)(param_1 + 0x46a4),uVar4);
        }
        *(undefined1 *)(iVar3 + 2) = 1;
        *(char *)(iVar3 + 3) = (char)uVar4;
        *(undefined1 *)(iVar3 + 4) = 0;
      }
      else {
        if (1 < rtw_drv_log_level) {
          printk("%s%sRTW: ERROR %s(%s) unsupported BW:%u\n",&_LC2,&_LC2,"rtw_ap_update_bss_chbw",
                 *(undefined4 *)(param_1 + 0x46a4),param_4);
        }
        warn_slowpath_null("../sdk/wifi/drivers/rtl8821cs/core/rtw_ap.c",0x11c8);
      }
    }
  }
  iVar5 = rtw_get_ie(iVar2,0x2d,&local_30,*(int *)(param_2 + 0x88) + -0xc);
  iVar2 = rtw_get_ie(iVar2,0x3d,local_2c,*(int *)(param_2 + 0x88) + -0xc);
  if ((iVar5 == 0) || (local_30 == 0)) goto LAB_0005307a;
  if (param_4 == 0) {
    bVar7 = *(byte *)(iVar5 + 2) & 0xfd;
LAB_00053064:
    bVar7 = bVar7 & 0xbf;
  }
  else {
    bVar6 = *(byte *)(iVar5 + 2);
    bVar7 = bVar6 | 2;
    *(byte *)(iVar5 + 2) = bVar7;
    if (*(char *)(param_1 + 0x583) == '\0') goto LAB_00053064;
    bVar7 = bVar6 | 0x42;
  }
  *(byte *)(iVar5 + 2) = bVar7;
  if (*(char *)(param_1 + 0x582) == '\0') {
    *(byte *)(iVar5 + 2) = bVar7 & 0xdf;
  }
  else {
    *(byte *)(iVar5 + 2) = bVar7 | 0x20;
  }
LAB_0005307a:
  if ((iVar2 != 0) && (local_2c[0] != 0)) {
    *(char *)(iVar2 + 2) = (char)param_3;
    if (param_5 == '\x01') {
      *(byte *)(iVar2 + 3) = *(byte *)(iVar2 + 3) & 0xfc | 1;
    }
    else if (param_5 == '\x02') {
      *(byte *)(iVar2 + 3) = *(byte *)(iVar2 + 3) | 3;
    }
    else {
      *(byte *)(iVar2 + 3) = *(byte *)(iVar2 + 3) & 0xfc;
    }
    if (param_4 == 0) {
      *(byte *)(iVar2 + 3) = *(byte *)(iVar2 + 3) & 0xfb;
    }
    else {
      *(byte *)(iVar2 + 3) = *(byte *)(iVar2 + 3) | 4;
    }
  }
  return;
}
