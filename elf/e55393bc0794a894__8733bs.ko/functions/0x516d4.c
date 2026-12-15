// 功能：实现 bss_cap_update_on_sta_join：设置、写入或发送数据；调用 _update_beacon、printk、rtw_ht_operation_update、associated_clients_update，使用字符串 "bss_cap_update_on_sta_join"，并访问全局量 LAB_00051772，根据条件分支处理。
// 名称：bss_cap_update_on_sta_join
// 地址：0x516d4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void bss_cap_update_on_sta_join(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;

  if ((*(uint *)(param_2 + 0xbac) & 0x80) == 0) {
    bVar3 = false;
    if (*(char *)(param_2 + 0xc8e) == '\0') {
      *(undefined1 *)(param_2 + 0xc8e) = 1;
      iVar2 = *(int *)(param_1 + 0x600) + 1;
      *(int *)(param_1 + 0x600) = iVar2;
      bVar3 = 1 < *(byte *)(param_1 + 0x6cb);
      if (iVar2 != 1) {
        bVar3 = false;
      }
    }
  }
  else {
    bVar3 = false;
    if (*(char *)(param_2 + 0xc8e) != '\0') {
      *(undefined1 *)(param_2 + 0xc8e) = 0;
      iVar2 = *(int *)(param_1 + 0x600) + -1;
      *(int *)(param_1 + 0x600) = iVar2;
      bVar3 = iVar2 == 0 && 1 < *(byte *)(param_1 + 0x6cb);
    }
  }
  if (*(int *)(param_2 + 0xbac) < 0) {
    if (*(char *)(param_2 + 0xc8c) == '\0') {
      *(undefined1 *)(param_2 + 0xc8c) = 1;
      iVar2 = *(int *)(param_1 + 0x5f8) + 1;
      *(int *)(param_1 + 0x5f8) = iVar2;
      if (iVar2 == 1) {
        _update_beacon(param_1,0x2a,0,0,0,"bss_cap_update_on_sta_join");
        bVar3 = true;
      }
    }
  }
  else if (*(char *)(param_2 + 0xc8c) != '\0') {
    *(undefined1 *)(param_2 + 0xc8c) = 0;
    iVar2 = *(int *)(param_1 + 0x5f8) + -1;
    *(int *)(param_1 + 0x5f8) = iVar2;
    if (iVar2 == 0) {
      _update_beacon(param_1,0x2a,0,0,0,"bss_cap_update_on_sta_join");
      bVar3 = true;
    }
  }
  if ((*(ushort *)(param_2 + 0xc4c) & 0x400) == 0) {
    if (*(char *)(param_2 + 0xc8d) != '\0') goto LAB_00051772;
    *(undefined1 *)(param_2 + 0xc8d) = 1;
    iVar2 = *(int *)(param_1 + 0x5fc) + 1;
    *(int *)(param_1 + 0x5fc) = iVar2;
    if (iVar2 != 1 || *(byte *)(param_1 + 0x6cb) < 2) goto LAB_00051772;
LAB_00051936:
    if ((*(char *)(param_1 + 0x2e64) != '\0') && ((*(byte *)(param_1 + 0x2a82) & 0x18) != 0)) {
      bVar3 = true;
      goto LAB_0005178c;
    }
  }
  else {
    if (*(char *)(param_2 + 0xc8d) != '\0') {
      *(undefined1 *)(param_2 + 0xc8d) = 0;
      iVar2 = *(int *)(param_1 + 0x5fc) + -1;
      *(int *)(param_1 + 0x5fc) = iVar2;
      if (iVar2 == 0 && 1 < *(byte *)(param_1 + 0x6cb)) goto LAB_00051936;
    }
LAB_00051772:
    if ((*(char *)(param_1 + 0x2e64) != '\0') && ((*(byte *)(param_1 + 0x2a82) & 0x18) != 0)) {
LAB_0005178c:
      if ((*(uint *)(param_2 + 0xbac) & 0x800) == 0) {
        if (*(char *)(param_2 + 0xc90) == '\0') {
          *(undefined1 *)(param_2 + 0xc90) = 1;
          *(int *)(param_1 + 0x574) = *(int *)(param_1 + 0x574) + 1;
        }
        if ((*(char *)(param_1 + 0x57c) == '\x01') && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s STA %02x:%02x:%02x:%02x:%02x:%02x - no HT, num of non-HT stations %d\n"
                 ,&_LC2,&_LC2,"bss_cap_update_on_sta_join",*(undefined1 *)(param_2 + 0x21),
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                 *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
                 *(undefined1 *)(param_2 + 0x26),*(undefined4 *)(param_1 + 0x574));
        }
      }
      else {
        uVar1 = *(ushort *)(param_2 + 0xb77);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: HT: STA %02x:%02x:%02x:%02x:%02x:%02x HT Capabilities Info: 0x%04x\n",
                 &_LC2,&_LC2,*(undefined1 *)(param_2 + 0x21),*(undefined1 *)(param_2 + 0x22),
                 *(undefined1 *)(param_2 + 0x23),*(undefined1 *)(param_2 + 0x24),
                 *(undefined1 *)(param_2 + 0x25),*(undefined1 *)(param_2 + 0x26),uVar1);
        }
        if (*(char *)(param_2 + 0xc90) != '\0') {
          *(undefined1 *)(param_2 + 0xc90) = 0;
          *(int *)(param_1 + 0x574) = *(int *)(param_1 + 0x574) + -1;
        }
        if ((uVar1 & 0x10) == 0) {
          if (*(char *)(param_2 + 0xc8f) == '\0') {
            *(undefined1 *)(param_2 + 0xc8f) = 1;
            *(int *)(param_1 + 0x608) = *(int *)(param_1 + 0x608) + 1;
          }
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s STA %02x:%02x:%02x:%02x:%02x:%02x - no greenfield, num of non-gf stations %d\n"
                   ,&_LC2,&_LC2,"bss_cap_update_on_sta_join",*(undefined1 *)(param_2 + 0x21),
                   *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                   *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
                   *(undefined1 *)(param_2 + 0x26),*(undefined4 *)(param_1 + 0x608));
          }
        }
        if ((uVar1 & 2) == 0) {
          if (*(char *)(param_2 + 0xc91) == '\0') {
            *(undefined1 *)(param_2 + 0xc91) = 1;
            *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0x60c) + 1;
          }
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s STA %02x:%02x:%02x:%02x:%02x:%02x - 20 MHz HT, num of 20MHz HT STAs %d\n"
                   ,&_LC2,&_LC2,"bss_cap_update_on_sta_join",*(undefined1 *)(param_2 + 0x21),
                   *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                   *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
                   *(undefined1 *)(param_2 + 0x26),*(undefined4 *)(param_1 + 0x60c));
          }
        }
        if (((uVar1 & 0x4000) != 0) && (*(char *)(param_2 + 0xc92) == '\0')) {
          *(undefined1 *)(param_2 + 0xc92) = 1;
          *(int *)(param_1 + 0x610) = *(int *)(param_1 + 0x610) + 1;
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s STA %02x:%02x:%02x:%02x:%02x:%02x - 40MHZ_INTOLERANT, ",&_LC2,&_LC2,
                   "bss_cap_update_on_sta_join",*(undefined1 *)(param_2 + 0x21),
                   *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                   *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
                   *(undefined1 *)(param_2 + 0x26));
          }
        }
      }
      iVar2 = rtw_ht_operation_update(param_1);
      if (0 < iVar2) {
        _update_beacon(param_1,0x2d,0,0,0,"bss_cap_update_on_sta_join");
        _update_beacon(param_1,0x3d,0,0,0,"bss_cap_update_on_sta_join");
        goto LAB_00051a3e;
      }
    }
    uVar4 = 0;
    if (!bVar3) goto LAB_00051a52;
  }
LAB_00051a3e:
  _update_beacon(param_1,0xff,0,1,0,"bss_cap_update_on_sta_join");
  uVar4 = 1;
LAB_00051a52:
  associated_clients_update(param_1,uVar4,0x3f);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s, updated=%d\n",&_LC2,&_LC2,"bss_cap_update_on_sta_join",uVar4);
  }
  return;
}
