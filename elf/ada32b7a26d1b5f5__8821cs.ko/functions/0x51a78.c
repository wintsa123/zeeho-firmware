// 功能：实现 bss_cap_update_on_sta_join：设置、写入或发送数据；调用 _update_beacon、printk、rtw_ht_operation_update、associated_clients_update，使用字符串 "bss_cap_update_on_sta_join"，并访问全局量 LAB_00051b16，根据条件分支处理。
// 名称：bss_cap_update_on_sta_join
// 地址：0x51a78
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void bss_cap_update_on_sta_join(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;

  if ((*(uint *)(param_2 + 0xbdc) & 0x80) == 0) {
    bVar3 = false;
    if (*(char *)(param_2 + 0xcbe) == '\0') {
      *(undefined1 *)(param_2 + 0xcbe) = 1;
      iVar2 = *(int *)(param_1 + 0x648) + 1;
      *(int *)(param_1 + 0x648) = iVar2;
      bVar3 = 1 < *(byte *)(param_1 + 0x713);
      if (iVar2 != 1) {
        bVar3 = false;
      }
    }
  }
  else {
    bVar3 = false;
    if (*(char *)(param_2 + 0xcbe) != '\0') {
      *(undefined1 *)(param_2 + 0xcbe) = 0;
      iVar2 = *(int *)(param_1 + 0x648) + -1;
      *(int *)(param_1 + 0x648) = iVar2;
      bVar3 = iVar2 == 0 && 1 < *(byte *)(param_1 + 0x713);
    }
  }
  if (*(int *)(param_2 + 0xbdc) < 0) {
    if (*(char *)(param_2 + 0xcbc) == '\0') {
      *(undefined1 *)(param_2 + 0xcbc) = 1;
      iVar2 = *(int *)(param_1 + 0x640) + 1;
      *(int *)(param_1 + 0x640) = iVar2;
      if (iVar2 == 1) {
        _update_beacon(param_1,0x2a,0,0,0,"bss_cap_update_on_sta_join");
        bVar3 = true;
      }
    }
  }
  else if (*(char *)(param_2 + 0xcbc) != '\0') {
    *(undefined1 *)(param_2 + 0xcbc) = 0;
    iVar2 = *(int *)(param_1 + 0x640) + -1;
    *(int *)(param_1 + 0x640) = iVar2;
    if (iVar2 == 0) {
      _update_beacon(param_1,0x2a,0,0,0,"bss_cap_update_on_sta_join");
      bVar3 = true;
    }
  }
  if ((*(ushort *)(param_2 + 0xc7c) & 0x400) == 0) {
    if (*(char *)(param_2 + 0xcbd) != '\0') goto LAB_00051b16;
    *(undefined1 *)(param_2 + 0xcbd) = 1;
    iVar2 = *(int *)(param_1 + 0x644) + 1;
    *(int *)(param_1 + 0x644) = iVar2;
    if (iVar2 != 1 || *(byte *)(param_1 + 0x713) < 2) goto LAB_00051b16;
LAB_00051cda:
    if ((*(char *)(param_1 + 0x2eb8) != '\0') && ((*(byte *)(param_1 + 0x2ada) & 0x18) != 0)) {
      bVar3 = true;
      goto LAB_00051b30;
    }
  }
  else {
    if (*(char *)(param_2 + 0xcbd) != '\0') {
      *(undefined1 *)(param_2 + 0xcbd) = 0;
      iVar2 = *(int *)(param_1 + 0x644) + -1;
      *(int *)(param_1 + 0x644) = iVar2;
      if (iVar2 == 0 && 1 < *(byte *)(param_1 + 0x713)) goto LAB_00051cda;
    }
LAB_00051b16:
    if ((*(char *)(param_1 + 0x2eb8) != '\0') && ((*(byte *)(param_1 + 0x2ada) & 0x18) != 0)) {
LAB_00051b30:
      if ((*(uint *)(param_2 + 0xbdc) & 0x800) == 0) {
        if (*(char *)(param_2 + 0xcc0) == '\0') {
          *(undefined1 *)(param_2 + 0xcc0) = 1;
          *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x56c) + 1;
        }
        if ((*(char *)(param_1 + 0x574) == '\x01') && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s STA %02x:%02x:%02x:%02x:%02x:%02x - no HT, num of non-HT stations %d\n"
                 ,&_LC2,&_LC2,"bss_cap_update_on_sta_join",*(undefined1 *)(param_2 + 0x21),
                 *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                 *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
                 *(undefined1 *)(param_2 + 0x26),*(undefined4 *)(param_1 + 0x56c));
        }
      }
      else {
        uVar1 = *(ushort *)(param_2 + 0xb57);
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: HT: STA %02x:%02x:%02x:%02x:%02x:%02x HT Capabilities Info: 0x%04x\n",
                 &_LC2,&_LC2,*(undefined1 *)(param_2 + 0x21),*(undefined1 *)(param_2 + 0x22),
                 *(undefined1 *)(param_2 + 0x23),*(undefined1 *)(param_2 + 0x24),
                 *(undefined1 *)(param_2 + 0x25),*(undefined1 *)(param_2 + 0x26),uVar1);
        }
        if (*(char *)(param_2 + 0xcc0) != '\0') {
          *(undefined1 *)(param_2 + 0xcc0) = 0;
          *(int *)(param_1 + 0x56c) = *(int *)(param_1 + 0x56c) + -1;
        }
        if ((uVar1 & 0x10) == 0) {
          if (*(char *)(param_2 + 0xcbf) == '\0') {
            *(undefined1 *)(param_2 + 0xcbf) = 1;
            *(int *)(param_1 + 0x650) = *(int *)(param_1 + 0x650) + 1;
          }
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s STA %02x:%02x:%02x:%02x:%02x:%02x - no greenfield, num of non-gf stations %d\n"
                   ,&_LC2,&_LC2,"bss_cap_update_on_sta_join",*(undefined1 *)(param_2 + 0x21),
                   *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                   *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
                   *(undefined1 *)(param_2 + 0x26),*(undefined4 *)(param_1 + 0x650));
          }
        }
        if ((uVar1 & 2) == 0) {
          if (*(char *)(param_2 + 0xcc1) == '\0') {
            *(undefined1 *)(param_2 + 0xcc1) = 1;
            *(int *)(param_1 + 0x654) = *(int *)(param_1 + 0x654) + 1;
          }
          if (3 < rtw_drv_log_level) {
            printk("%s%sRTW: %s STA %02x:%02x:%02x:%02x:%02x:%02x - 20 MHz HT, num of 20MHz HT STAs %d\n"
                   ,&_LC2,&_LC2,"bss_cap_update_on_sta_join",*(undefined1 *)(param_2 + 0x21),
                   *(undefined1 *)(param_2 + 0x22),*(undefined1 *)(param_2 + 0x23),
                   *(undefined1 *)(param_2 + 0x24),*(undefined1 *)(param_2 + 0x25),
                   *(undefined1 *)(param_2 + 0x26),*(undefined4 *)(param_1 + 0x654));
          }
        }
        if (((uVar1 & 0x4000) != 0) && (*(char *)(param_2 + 0xcc2) == '\0')) {
          *(undefined1 *)(param_2 + 0xcc2) = 1;
          *(int *)(param_1 + 0x658) = *(int *)(param_1 + 0x658) + 1;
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
        goto LAB_00051de2;
      }
    }
    uVar4 = 0;
    if (!bVar3) goto LAB_00051df6;
  }
LAB_00051de2:
  _update_beacon(param_1,0xff,0,1,0,"bss_cap_update_on_sta_join");
  uVar4 = 1;
LAB_00051df6:
  associated_clients_update(param_1,uVar4,0x3f);
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s, updated=%d\n",&_LC2,&_LC2,"bss_cap_update_on_sta_join",uVar4);
  }
  return;
}
