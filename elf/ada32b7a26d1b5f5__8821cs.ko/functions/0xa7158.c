// 功能：实现 dump_sta_traffic：输出日志或调试信息；调用 printk、is_client_associated_to_ap、rtw_get_current_tx_sgi、d、rtw_get_current_tx_rate，使用字符串 "%s%sRTW: "，并访问全局量 LAB_000a7270，根据条件分支处理。
// 名称：dump_sta_traffic
// 地址：0xa7158
// 组件：8821cs.ko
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
               *(byte *)(*(int *)(param_3 + 0x10) + 0xf80) >> 1,1,
               *(undefined1 *)(*(int *)(param_3 + 0x10) + 0xf81));
      }
      iVar1 = rtw_get_current_tx_sgi(param_2,param_3);
    }
    if (rtw_drv_log_level == 0) {
LAB_000a7270:
      uVar5 = *(uint *)(param_3 + 0x4d8);
      uVar6 = *(uint *)(param_3 + 0x4a8) >> 10;
      iVar1 = (uVar5 >> 10) + uVar6;
      if (uVar5 >> 10 == 0) goto LAB_000a7420;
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
      uVar5 = *(byte *)(param_3 + 0xd51) & 0x7f;
      if (uVar5 < 0x54) {
        pcVar2 = (&_HDATA_RATE)[uVar5];
      }
      else {
        pcVar2 = "UNKNOWN";
      }
      uVar5 = *(byte *)(param_3 + 0xd52) & 0x7f;
      if (uVar5 < 0x54) {
        pcVar3 = (&_HDATA_RATE)[uVar5];
      }
      else {
        pcVar3 = "UNKNOWN";
      }
      printk("%s%sRTW: tx_rate : %s(%s)  rx_rate : %s, rx_rate_bmc : %s, rssi : %d %%\n",&_LC2,&_LC2
             ,pcVar4,puVar9,pcVar2,pcVar3,(int)*(char *)(param_3 + 0x30));
      if (rtw_drv_log_level == 0) goto LAB_000a7270;
      printk(&_LC33);
      uVar5 = *(uint *)(param_3 + 0x4d8);
      uVar6 = *(uint *)(param_3 + 0x4a8) >> 10;
      iVar1 = uVar6 + (uVar5 >> 10);
      if (uVar5 >> 10 == 0) goto LAB_000a7420;
      if (rtw_drv_log_level != 0) {
        printk(&_LC34);
      }
    }
LAB_000a7284:
    if (uVar6 == 0) {
LAB_000a728a:
      if (param_1 == 0) goto LAB_000a7290;
LAB_000a743c:
      seq_printf(param_1,"Rx : %d(Kbps) ",*(undefined4 *)(param_3 + 0x4a8));
      if (iVar1 != 0) goto LAB_000a75fe;
    }
    else {
LAB_000a76a2:
      if (rtw_drv_log_level != 0) {
        printk(&_LC38,uVar6);
      }
LAB_000a76ae:
      if (iVar1 != 0) {
LAB_000a72b6:
        if (rtw_drv_log_level != 0) {
          printk(&_LC42,iVar1);
          goto LAB_000a7700;
        }
        goto LAB_000a72c6;
      }
LAB_000a76b4:
      if (param_1 == 0) goto LAB_000a76ba;
    }
    seq_printf(param_1,"Total : %d(Kbps)\n",*(int *)(param_3 + 0x4d8) + *(int *)(param_3 + 0x4a8));
    seq_printf(param_1,"RTW: [Smooth TP] ");
    uVar7 = *(uint *)(param_3 + 0x4dc) >> 10;
    uVar6 = *(uint *)(param_3 + 0x4ac) >> 10;
    uVar5 = uVar7 + uVar6;
    if (uVar7 == 0) {
LAB_000a762e:
      seq_printf(param_1,"Tx : %d(Kbps) ");
      uVar6 = uVar5;
      if (uVar5 != 0) {
LAB_000a7644:
        uVar5 = uVar6;
        if (param_1 == 0) {
LAB_000a775a:
          if (rtw_drv_log_level != 0) {
            printk(&_LC38,uVar6);
            if (uVar5 == 0) goto LAB_000a7798;
            goto LAB_000a776a;
          }
          goto LAB_000a7766;
        }
        goto LAB_000a764e;
      }
LAB_000a74a4:
      seq_printf(param_1,"Rx : %d(Kbps) ",*(undefined4 *)(param_3 + 0x4ac));
      if (uVar5 != 0) goto LAB_000a7768;
    }
    else {
LAB_000a748e:
      seq_printf(param_1,"Tx : %d(Mbps) ",uVar7);
      if (uVar6 == 0) goto LAB_000a74a4;
LAB_000a764e:
      seq_printf(param_1,"Rx : %d(Mbps) ",uVar6);
      if (uVar5 != 0) goto LAB_000a77bc;
    }
    seq_printf(param_1,"Total : %d(Kbps)\n",*(int *)(param_3 + 0x4dc) + *(int *)(param_3 + 0x4a8));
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
                 *(byte *)(*(int *)(param_3 + 0x10) + 0xf80) >> 1,1,
                 *(undefined1 *)(*(int *)(param_3 + 0x10) + 0xf81),uVar8,uVar7,uVar6,uVar5);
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
    uVar5 = *(byte *)(param_3 + 0xd51) & 0x7f;
    if (uVar5 < 0x54) {
      pcVar2 = (&_HDATA_RATE)[uVar5];
    }
    else {
      pcVar2 = "UNKNOWN";
    }
    uVar5 = *(byte *)(param_3 + 0xd52) & 0x7f;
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
    uVar5 = *(uint *)(param_3 + 0x4d8);
    uVar7 = uVar5 >> 10;
    uVar6 = *(uint *)(param_3 + 0x4a8) >> 10;
    iVar1 = uVar7 + uVar6;
    if (uVar7 == 0) {
LAB_000a7420:
      if (param_1 != 0) {
        seq_printf(param_1,"Tx : %d(Kbps) ",uVar5);
        if (uVar6 != 0) goto LAB_000a75ea;
        goto LAB_000a743c;
      }
      if (rtw_drv_log_level == 0) goto LAB_000a7284;
      printk(&_LC36,uVar5);
      if (uVar6 != 0) goto LAB_000a76a2;
LAB_000a7290:
      if (rtw_drv_log_level == 0) goto LAB_000a76ae;
      printk(&_LC40,*(undefined4 *)(param_3 + 0x4a8));
      if (iVar1 != 0) goto LAB_000a72b6;
LAB_000a76ba:
      if (rtw_drv_log_level != 0) {
        printk(&_LC45,*(int *)(param_3 + 0x4d8) + *(int *)(param_3 + 0x4a8));
LAB_000a7700:
        if (rtw_drv_log_level != 0) {
          printk(&_LC47);
        }
      }
LAB_000a72c6:
      uVar7 = *(uint *)(param_3 + 0x4dc) >> 10;
      uVar6 = *(uint *)(param_3 + 0x4ac) >> 10;
      uVar5 = uVar7 + uVar6;
      if (uVar7 != 0) goto LAB_000a771e;
      if (rtw_drv_log_level != 0) {
        printk(&_LC36);
      }
      uVar6 = uVar5;
      if (uVar5 != 0) goto LAB_000a7644;
    }
    else {
      seq_printf(param_1,"Tx : %d(Mbps) ",uVar7,uVar5,pcVar2,pcVar3,iVar10);
      if (uVar6 == 0) goto LAB_000a728a;
LAB_000a75ea:
      seq_printf(param_1,"Rx : %d(Mbps) ",uVar6);
      if (iVar1 == 0) goto LAB_000a76b4;
LAB_000a75fe:
      seq_printf(param_1,"Total : %d(Mbps)\n",iVar1);
      seq_printf(param_1,"RTW: [Smooth TP] ");
      uVar7 = *(uint *)(param_3 + 0x4dc) >> 10;
      uVar6 = *(uint *)(param_3 + 0x4ac) >> 10;
      uVar5 = uVar7 + uVar6;
      if (uVar7 == 0) goto LAB_000a762e;
LAB_000a771e:
      if (param_1 != 0) goto LAB_000a748e;
      if (rtw_drv_log_level != 0) {
        printk(&_LC34,uVar7);
      }
      if (uVar6 != 0) goto LAB_000a775a;
    }
    if (rtw_drv_log_level == 0) {
LAB_000a7766:
      if (uVar5 == 0) {
        return;
      }
    }
    else {
      printk(&_LC40,*(undefined4 *)(param_3 + 0x4ac));
      if (uVar5 == 0) {
LAB_000a7798:
        if (rtw_drv_log_level == 0) {
          return;
        }
        printk(&_LC45,*(int *)(param_3 + 0x4dc) + *(int *)(param_3 + 0x4a8));
        return;
      }
    }
LAB_000a7768:
    if (param_1 == 0) {
LAB_000a776a:
      if (rtw_drv_log_level == 0) {
        return;
      }
      printk(&_LC42,uVar5);
      return;
    }
LAB_000a77bc:
    seq_printf(param_1,"Total : %d(Mbps)\n",uVar5);
  }
  return;
}
