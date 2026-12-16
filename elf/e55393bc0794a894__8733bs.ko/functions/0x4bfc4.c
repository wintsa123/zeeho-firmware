// 功能：实现 amsdu_to_msdu：处理相关业务逻辑；调用 printk、rtw_recv_llc_parse、rtw_os_alloc_msdu_pkt、FUN_00049a2c、FUN_00049a6c，使用字符串 "%s%sRTW: nRemain_Length is %d and nSubframe_L…"，并访问全局量 LAB_0004c2c2，根据条件分支处理。
// 名称：amsdu_to_msdu
// 地址：0x4bfc4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 amsdu_to_msdu(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint local_144;
  undefined1 auStack_134 [8];
  undefined4 local_12c;
  int local_128 [65];

  if (param_2 != 0) {
    iVar7 = *(int *)(param_2 + 0xb0);
    uVar5 = iVar7 + (uint)*(byte *)(param_2 + 0x21);
    *(uint *)(param_2 + 0xb0) = uVar5;
    if (*(uint *)(param_2 + 0xb4) < uVar5) {
      *(int *)(param_2 + 0xb0) = iVar7;
    }
    else {
      *(uint *)(param_2 + 0xa8) = *(int *)(param_2 + 0xa8) - (uint)*(byte *)(param_2 + 0x21);
    }
    uVar5 = (uint)*(byte *)(param_2 + 0x30);
    if (uVar5 == 0) {
      if (*(char *)(param_2 + 0x2f) == '\0') goto LAB_0004c2c2;
      bVar1 = *(byte *)(param_2 + 0x31);
    }
    else {
      iVar7 = *(int *)(param_2 + 0xb0);
      uVar6 = iVar7 + uVar5;
      *(uint *)(param_2 + 0xb0) = uVar6;
      if (*(uint *)(param_2 + 0xb4) < uVar6) {
        *(int *)(param_2 + 0xb0) = iVar7;
      }
      else {
        *(uint *)(param_2 + 0xa8) = *(int *)(param_2 + 0xa8) - uVar5;
      }
      if (*(char *)(param_2 + 0x2f) == '\0') goto LAB_0004c2c2;
      bVar1 = *(byte *)(param_2 + 0x31);
    }
    iVar7 = *(int *)(param_2 + 0xb4);
    uVar5 = iVar7 - (uint)bVar1;
    *(uint *)(param_2 + 0xb4) = uVar5;
    if (uVar5 < *(uint *)(param_2 + 0xb0)) {
      *(int *)(param_2 + 0xb4) = iVar7;
    }
    else {
      *(uint *)(param_2 + 0xa8) = *(int *)(param_2 + 0xa8) - (uint)bVar1;
    }
  }
LAB_0004c2c2:
  iVar10 = *(int *)(param_2 + 0xa8);
  iVar7 = *(int *)(param_2 + 0xb0);
  if (0xe < iVar10) {
    uVar5 = 0;
    while( true ) {
      uVar6 = (uint)CONCAT11(*(undefined1 *)(iVar7 + 0xc),*(undefined1 *)(iVar7 + 0xd));
      if (iVar10 < (int)(uVar6 + 0xe)) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: nRemain_Length is %d and nSubframe_Length is : %d\n",&_LC0,&_LC0,iVar10,
                 uVar6);
        }
        goto LAB_0004c044;
      }
      local_12c = 0;
      iVar9 = iVar7 + 6;
      if ((*(char *)(param_1 + 0x2f65) == '\0') && (*(int *)(param_1 + 0x16fc) != 0)) break;
LAB_0004c0ac:
      iVar4 = iVar7 + 0xe;
      uVar2 = rtw_recv_llc_parse(iVar4,uVar6);
      if ((*(uint *)(param_1 + 0x18) & 0x10) == 0) {
        local_144 = 1;
LAB_0004c0cc:
        iVar9 = rtw_os_alloc_msdu_pkt(param_2,iVar7,iVar9,iVar4,uVar6,uVar2);
        if (iVar9 == 0) {
          if ((local_144 & 2) != 0) {
            FUN_00049a2c(param_1,local_12c,auStack_134);
          }
          goto LAB_0004c044;
        }
        if (((local_144 & 2) == 0) ||
           (FUN_00049a6c(param_1,iVar9,local_144 & 0xff,local_12c,auStack_134), (local_144 & 1) != 0
           )) {
          uVar2 = rtw_os_pkt_data(iVar9);
          uVar3 = rtw_os_pkt_len(iVar9);
          iVar4 = FUN_00049b2e(param_2,uVar2,uVar3);
          if (iVar4 == 1) {
            local_128[uVar5] = iVar9;
            uVar5 = uVar5 + 1 & 0xff;
          }
          else {
            rtw_os_pkt_free(iVar9);
          }
        }
      }
      else {
        local_144 = rtw_ap_rx_msdu_act_check(param_2,iVar7,iVar9,iVar4,uVar2,&local_12c,auStack_134)
        ;
        if (local_144 != 0) goto LAB_0004c0cc;
      }
      if (0x3f < uVar5) {
        if (2 < rtw_drv_log_level) {
          printk("%s%sRTW: WARN ParseSubframe(): Too many Subframes! Packets dropped!\n",&_LC0,&_LC0
                );
        }
        goto LAB_0004c04c;
      }
      iVar10 = (iVar10 + -0xe) - uVar6;
      if (iVar10 == 0) goto LAB_0004c044;
      uVar8 = uVar6 + 0xe & 3;
      iVar9 = 4 - uVar8;
      if (uVar8 == 0) {
        iVar9 = 0;
      }
      if (iVar10 < iVar9) {
        if (3 < rtw_drv_log_level) {
          printk("%s%sRTW: ParseSubframe(): a_len < padding_len !\n",&_LC0,&_LC0);
        }
        goto LAB_0004c044;
      }
      iVar7 = iVar7 + uVar6 + 0xe + iVar9;
      iVar10 = iVar10 - iVar9;
      if (iVar10 < 0xf) goto LAB_0004c044;
    }
    if (*(char *)(param_2 + 0x22) == '\x02') {
      iVar4 = _rtw_memcmp(iVar7,param_2 + 0x46,6);
      bVar11 = iVar4 != 0;
    }
    else {
      bVar11 = true;
    }
    if ((*(char *)(param_2 + 0x22) == '\x01') &&
       (iVar4 = _rtw_memcmp(iVar9,param_2 + 0x40,6), iVar4 == 0)) {
      _rtw_memcmp(iVar7,&rtw_rfc1042_header,6);
    }
    else {
      iVar4 = _rtw_memcmp(iVar7,&rtw_rfc1042_header,6);
      if ((iVar4 != 1) && (bVar11)) goto LAB_0004c0ac;
    }
    if (3 < rtw_drv_log_level) {
      printk("%s%sRTW: %s check subframe content fail!\n",&_LC0,&_LC0,"amsdu_to_msdu");
    }
LAB_0004c044:
    if (uVar5 != 0) {
LAB_0004c04c:
      uVar6 = 0;
      do {
        if (local_128[uVar6] != 0) {
          rtw_os_recv_indicate_pkt(param_1,local_128[uVar6],param_2);
        }
        uVar6 = uVar6 + 1;
      } while ((uVar6 & 0xff) < uVar5);
    }
  }
  *(undefined4 *)(param_2 + 0xa8) = 0;
  rtw_free_recvframe(param_2,param_1 + 0x11dc);
  return 1;
}
