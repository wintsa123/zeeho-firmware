// 功能：实现 dump_sta_traffic：输出日志或调试信息；调用 printk、is_client_associated_to_ap、rtw_get_current_tx_sgi、d、rtw_get_current_tx_rate，使用字符串 "%s%sRTW: "，并访问全局量 LAB_000a52f8，根据条件分支处理。
// 名称：dump_sta_traffic
// 地址：0xa51e0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void dump_sta_traffic(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  int iVar10;

  if (param_3 == 0) {
    return;
  }
  if (param_1 == 0) {
    if ((rtw_drv_log_level != 0) && (printk("%s%sRTW: \n",&_LC2,&_LC2), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: ====== mac_id : %d [%02x:%02x:%02x:%02x:%02x:%02x] ======\n",&_LC2,&_LC2,
             *(undefined1 *)(param_3 + 0x20),*(undefined1 *)(param_3 + 0x21),
             *(undefined1 *)(param_3 + 0x22),*(undefined1 *)(param_3 + 0x23),
             *(undefined1 *)(param_3 + 0x24),*(undefined1 *)(param_3 + 0x25),
             *(undefined1 *)(param_3 + 0x26));
    }
    iVar1 = is_client_associated_to_ap(*(undefined4 *)(param_3 + 0x10));
    if (iVar1 == 0) {
      iVar1 = rtw_get_current_tx_sgi(param_2,param_3);
    }
    else {
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: BCN counts : %d (per-%d second), DTIM Period:%d\n",&_LC2,&_LC2,
               *(byte *)(*(int *)(param_3 + 0x10) + 0xf38) >> 1,1,
               *(undefined1 *)(*(int *)(param_3 + 0x10) + 0xf39));
      }
      iVar1 = rtw_get_current_tx_sgi(param_2,param_3);
    }
    if (rtw_drv_log_level == 0) {
LAB_000a52f8:
      uVar5 = *(uint *)(param_3 + 0x4f8);
      uVar6 = *(uint *)(param_3 + 0x4c8) >> 10;
      iVar1 = (uVar5 >> 10) + uVar6;
      if (uVar5 >> 10 == 0) goto LAB_000a54a8;
    }
    else {
      uVar5 = rtw_get_current_tx_rate(param_2,param_3);
      if (uVar5 < 0x54) {
        iVar10 = rtw_get_current_tx_rate(param_2,param_3);
        pcVar4 = (&_HDATA_RATE)[iVar10];
      }
      else {
        pcVar4 = "UNKNOWN";
      }
      if (iVar1 == 0) {
        puVar9 = &_LC23;
      }
      else {
        puVar9 = &_LC22;
      }
      uVar5 = *(byte *)(param_3 + 0xd21) & 0x7f;
      if (uVar5 < 0x54) {
        pcVar2 = (&_HDATA_RATE)[uVar5];
      }
      else {
        pcVar2 = "UNKNOWN";
      }
      uVar5 = *(byte *)(param_3 + 0xd22) & 0x7f;
      if (uVar5 < 0x54) {
        pcVar3 = (&_HDATA_RATE)[uVar5];
      }
      else {
        pcVar3 = "UNKNOWN";
      }
      printk("%s%sRTW: tx_rate : %s(%s)  rx_rate : %s, rx_rate_bmc : %s, rssi : %d %%\n",&_LC2,&_LC2
             ,pcVar4,puVar9,pcVar2,pcVar3,(int)*(char *)(param_3 + 0x30));
      if (rtw_drv_log_level == 0) goto LAB_000a52f8;
      printk(&_LC33);
      uVar5 = *(uint *)(param_3 + 0x4f8);
      uVar6 = *(uint *)(param_3 + 0x4c8) >> 10;
      iVar1 = uVar6 + (uVar5 >> 10);
      if (uVar5 >> 10 == 0) goto LAB_000a54a8;
      if (rtw_drv_log_level != 0) {
        printk(&_LC34);
      }
    }
LAB_000a530c:
    if (uVar6 == 0) {
LAB_000a5312:
      if (param_1 == 0) goto LAB_000a5318;
LAB_000a54c4:
      seq_printf(param_1,"Rx : %d(Kbps) ",*(undefined4 *)(param_3 + 0x4c8));
      if (iVar1 != 0) goto LAB_000a5686;
    }
    else {
LAB_000a572a:
      if (rtw_drv_log_level != 0) {
        printk(&_LC38,uVar6);
      }
LAB_000a5736:
      if (iVar1 != 0) {
LAB_000a533e:
        if (rtw_drv_log_level != 0) {
          printk(&_LC42,iVar1);
          goto LAB_000a5788;
        }
        goto LAB_000a534e;
      }
LAB_000a573c:
      if (param_1 == 0) goto LAB_000a5742;
    }
    seq_printf(param_1,"Total : %d(Kbps)\n",*(int *)(param_3 + 0x4f8) + *(int *)(param_3 + 0x4c8));
    seq_printf(param_1,"RTW: [Smooth TP] ");
    uVar7 = *(uint *)(param_3 + 0x4fc) >> 10;
    uVar6 = *(uint *)(param_3 + 0x4cc) >> 10;
    uVar5 = uVar7 + uVar6;
    if (uVar7 == 0) {
LAB_000a56b6:
      seq_printf(param_1,"Tx : %d(Kbps) ");
      uVar6 = uVar5;
      if (uVar5 != 0) {
LAB_000a56cc:
        uVar5 = uVar6;
        if (param_1 == 0) {
LAB_000a57e2:
          if (rtw_drv_log_level != 0) {
            printk(&_LC38,uVar6);
            if (uVar5 == 0) goto LAB_000a5820;
            goto LAB_000a57f2;
          }
          goto LAB_000a57ee;
        }
        goto LAB_000a56d6;
      }
LAB_000a552c:
      seq_printf(param_1,"Rx : %d(Kbps) ",*(undefined4 *)(param_3 + 0x4cc));
      if (uVar5 != 0) goto LAB_000a57f0;
    }
    else {
LAB_000a5516:
      seq_printf(param_1,"Tx : %d(Mbps) ",uVar7);
      if (uVar6 == 0) goto LAB_000a552c;
LAB_000a56d6:
      seq_printf(param_1,"Rx : %d(Mbps) ",uVar6);
      if (uVar5 != 0) goto LAB_000a5844;
    }
    seq_printf(param_1,"Total : %d(Kbps)\n",*(int *)(param_3 + 0x4fc) + *(int *)(param_3 + 0x4c8));
  }
  else {
    seq_printf(param_1,&_LC25);
    uVar5 = (uint)*(byte *)(param_3 + 0x26);
    uVar6 = (uint)*(byte *)(param_3 + 0x25);
    uVar7 = (uint)*(byte *)(param_3 + 0x24);
    uVar8 = (uint)*(byte *)(param_3 + 0x23);
    seq_printf(param_1,"====== mac_id : %d [%02x:%02x:%02x:%02x:%02x:%02x] ======\n",
               *(undefined1 *)(param_3 + 0x20),*(undefined1 *)(param_3 + 0x21),
               *(undefined1 *)(param_3 + 0x22),uVar8,uVar7,uVar6,uVar5);
    iVar1 = is_client_associated_to_ap(*(undefined4 *)(param_3 + 0x10));
    if (iVar1 == 0) {
      iVar1 = rtw_get_current_tx_sgi(param_2,param_3);
    }
    else {
      seq_printf(param_1,"BCN counts : %d (per-%d second), DTIM Period:%d\n",
                 *(byte *)(*(int *)(param_3 + 0x10) + 0xf38) >> 1,1,
                 *(undefined1 *)(*(int *)(param_3 + 0x10) + 0xf39),uVar8,uVar7,uVar6,uVar5);
      iVar1 = rtw_get_current_tx_sgi(param_2,param_3);
    }
    uVar5 = rtw_get_current_tx_rate(param_2,param_3);
    if (uVar5 < 0x54) {
      iVar10 = rtw_get_current_tx_rate(param_2,param_3);
      pcVar4 = (&_HDATA_RATE)[iVar10];
    }
    else {
      pcVar4 = "UNKNOWN";
    }
    puVar9 = &_LC22;
    if (iVar1 == 0) {
      puVar9 = &_LC23;
    }
    uVar5 = *(byte *)(param_3 + 0xd21) & 0x7f;
    if (uVar5 < 0x54) {
      pcVar2 = (&_HDATA_RATE)[uVar5];
    }
    else {
      pcVar2 = "UNKNOWN";
    }
    uVar5 = *(byte *)(param_3 + 0xd22) & 0x7f;
    if (uVar5 < 0x54) {
      pcVar3 = (&_HDATA_RATE)[uVar5];
    }
    else {
      pcVar3 = "UNKNOWN";
    }
    iVar10 = (int)*(char *)(param_3 + 0x30);
    seq_printf(param_1,"tx_rate : %s(%s)  rx_rate : %s, rx_rate_bmc : %s, rssi : %d %%\n",pcVar4,
               puVar9,pcVar2,pcVar3,iVar10);
    seq_printf(param_1,"RTW: [TP] ");
    uVar5 = *(uint *)(param_3 + 0x4f8);
    uVar7 = uVar5 >> 10;
    uVar6 = *(uint *)(param_3 + 0x4c8) >> 10;
    iVar1 = uVar7 + uVar6;
    if (uVar7 == 0) {
LAB_000a54a8:
      if (param_1 != 0) {
        seq_printf(param_1,"Tx : %d(Kbps) ",uVar5);
        if (uVar6 != 0) goto LAB_000a5672;
        goto LAB_000a54c4;
      }
      if (rtw_drv_log_level == 0) goto LAB_000a530c;
      printk(&_LC36,uVar5);
      if (uVar6 != 0) goto LAB_000a572a;
LAB_000a5318:
      if (rtw_drv_log_level == 0) goto LAB_000a5736;
      printk(&_LC40,*(undefined4 *)(param_3 + 0x4c8));
      if (iVar1 != 0) goto LAB_000a533e;
LAB_000a5742:
      if (rtw_drv_log_level != 0) {
        printk(&_LC45,*(int *)(param_3 + 0x4f8) + *(int *)(param_3 + 0x4c8));
LAB_000a5788:
        if (rtw_drv_log_level != 0) {
          printk(&_LC47);
        }
      }
LAB_000a534e:
      uVar7 = *(uint *)(param_3 + 0x4fc) >> 10;
      uVar6 = *(uint *)(param_3 + 0x4cc) >> 10;
      uVar5 = uVar7 + uVar6;
      if (uVar7 != 0) goto LAB_000a57a6;
      if (rtw_drv_log_level != 0) {
        printk(&_LC36);
      }
      uVar6 = uVar5;
      if (uVar5 != 0) goto LAB_000a56cc;
    }
    else {
      seq_printf(param_1,"Tx : %d(Mbps) ",uVar7,uVar5,pcVar2,pcVar3,iVar10);
      if (uVar6 == 0) goto LAB_000a5312;
LAB_000a5672:
      seq_printf(param_1,"Rx : %d(Mbps) ",uVar6);
      if (iVar1 == 0) goto LAB_000a573c;
LAB_000a5686:
      seq_printf(param_1,"Total : %d(Mbps)\n",iVar1);
      seq_printf(param_1,"RTW: [Smooth TP] ");
      uVar7 = *(uint *)(param_3 + 0x4fc) >> 10;
      uVar6 = *(uint *)(param_3 + 0x4cc) >> 10;
      uVar5 = uVar7 + uVar6;
      if (uVar7 == 0) goto LAB_000a56b6;
LAB_000a57a6:
      if (param_1 != 0) goto LAB_000a5516;
      if (rtw_drv_log_level != 0) {
        printk(&_LC34,uVar7);
      }
      if (uVar6 != 0) goto LAB_000a57e2;
    }
    if (rtw_drv_log_level == 0) {
LAB_000a57ee:
      if (uVar5 == 0) {
        return;
      }
    }
    else {
      printk(&_LC40,*(undefined4 *)(param_3 + 0x4cc));
      if (uVar5 == 0) {
LAB_000a5820:
        if (rtw_drv_log_level == 0) {
          return;
        }
        printk(&_LC45,*(int *)(param_3 + 0x4fc) + *(int *)(param_3 + 0x4c8));
        return;
      }
    }
LAB_000a57f0:
    if (param_1 == 0) {
LAB_000a57f2:
      if (rtw_drv_log_level == 0) {
        return;
      }
      printk(&_LC42,uVar5);
      return;
    }
LAB_000a5844:
    seq_printf(param_1,"Total : %d(Mbps)\n",uVar5);
  }
  return;
}
