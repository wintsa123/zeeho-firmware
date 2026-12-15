// 功能：实现 proc_get_trx_info：查询、读取或获取所需数据；调用 printk、dump_os_queue、rtw_hal_get_hwreg、seq_printf，使用字符串 "%s%sRTW: wmm_edca_vo, aifs = %u us, cw_min = …"，并访问全局量 LAB_0001bae8，根据条件分支处理。
// 名称：proc_get_trx_info
// 地址：0x1b9e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 proc_get_trx_info(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined2 local_40;
  undefined2 local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 local_34;
  undefined2 local_32;
  undefined2 local_30;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;

  iVar9 = *(int *)(*(int *)(param_1 + 0x48) + 0x480);
  (**(code **)(iVar9 + 0x45a8))(iVar9,&local_28,&local_30,&local_38,&local_40);
  if (param_1 == 0) {
    if ((((rtw_drv_log_level != 0) &&
         (printk("%s%sRTW: wmm_edca_vo, aifs = %u us, cw_min = %u, cw_max = %u, txop_limit = %u us\n"
                 ,&_LC1,&_LC1,local_28,local_26,local_24,local_22), rtw_drv_log_level != 0)) &&
        (printk("%s%sRTW: wmm_edca_vi, aifs = %u us, cw_min = %u, cw_max = %u, txop_limit = %u us\n"
                ,&_LC1,&_LC1,local_30,local_2e,local_2c,local_2a), rtw_drv_log_level != 0)) &&
       (printk("%s%sRTW: wmm_edca_be, aifs = %u us, cw_min = %u, cw_max = %u, txop_limit = %u us\n",
               &_LC1,&_LC1,local_38,local_36,local_34,local_32), rtw_drv_log_level != 0)) {
      printk("%s%sRTW: wmm_edca_bk, aifs = %u us, cw_min = %u, cw_max = %u, txop_limit = %u us\n",
             &_LC1,&_LC1,local_40,local_3e,local_3c,local_3a);
    }
    dump_os_queue(0,iVar9);
    if ((rtw_drv_log_level != 0) &&
       (printk("%s%sRTW: free_xmitbuf_cnt=%d, free_xmitframe_cnt=%d\n",&_LC1,&_LC1,
               *(undefined4 *)(iVar9 + 0x1100),*(undefined4 *)(iVar9 + 0x1074)),
       rtw_drv_log_level != 0)) {
      uVar4 = *(undefined4 *)(iVar9 + 0x1088);
      printk("%s%sRTW: free_ext_xmitbuf_cnt=%d, free_xframe_ext_cnt=%d\n",&_LC1,&_LC1,
             *(undefined4 *)(iVar9 + 0x1114),uVar4);
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: free_recvframe_cnt=%d\n",&_LC1,&_LC1,*(undefined4 *)(iVar9 + 0x11fc),uVar4)
        ;
      }
    }
    uVar7 = (uint)*(byte *)(iVar9 + 0x10c4);
    if (uVar7 != 0) goto LAB_0001bae8;
    rtw_hal_get_hwreg(iVar9,0x65,0);
LAB_0001bb40:
    if (((rtw_drv_log_level != 0) &&
        (printk("%s%sRTW: RX: Count of Packets dropped by Driver: %llu\n",&_LC1,&_LC1,
                *(undefined4 *)(iVar9 + 0x1224),*(undefined4 *)(iVar9 + 0x1220),
                *(undefined4 *)(iVar9 + 0x1224)), rtw_drv_log_level != 0)) &&
       ((printk("%s%sRTW: Rx: Counts of Packets Whose Seq_Num Less Than Reorder Control Seq_Num: %llu\n"
                ,&_LC1,&_LC1,*(undefined4 *)(iVar9 + 0x122c),*(undefined4 *)(iVar9 + 0x1228),
                *(undefined4 *)(iVar9 + 0x122c)), rtw_drv_log_level != 0 &&
        ((((printk("%s%sRTW: Rx: Reorder Time-out Trigger Counts: %llu\n",&_LC1,&_LC1,
                   *(undefined4 *)(iVar9 + 0x1234),*(undefined4 *)(iVar9 + 0x1230),
                   *(undefined4 *)(iVar9 + 0x1234)), rtw_drv_log_level != 0 &&
           (printk("%s%sRTW: Rx: Packet Loss Counts: %llu\n",&_LC1,&_LC1,
                   *(undefined4 *)(iVar9 + 0x123c),*(undefined4 *)(iVar9 + 0x1238),
                   *(undefined4 *)(iVar9 + 0x123c)), rtw_drv_log_level != 0)) &&
          (printk("%s%sRTW: Rx: Duplicate Management Frame Drop Count: %llu\n",&_LC1,&_LC1,
                  *(undefined4 *)(iVar9 + 0x1244),*(undefined4 *)(iVar9 + 0x1240),
                  *(undefined4 *)(iVar9 + 0x1244)), rtw_drv_log_level != 0)) &&
         (printk("%s%sRTW: Rx: AMPDU BA window shift Count: %llu\n",&_LC1,&_LC1,
                 *(undefined4 *)(iVar9 + 0x124c),*(undefined4 *)(iVar9 + 0x1248),
                 *(undefined4 *)(iVar9 + 0x124c)), rtw_drv_log_level != 0)))))) {
      printk("%s%sRTW: Rx: Conflict MAC Address Frames Count: %llu\n",&_LC1,&_LC1,
             *(undefined4 *)(iVar9 + 0x1254),*(undefined4 *)(iVar9 + 0x1250),
             *(undefined4 *)(iVar9 + 0x1254));
    }
    if (*(char *)(iVar9 + 0x1268) == '\0') {
      return 0;
    }
    if (rtw_drv_log_level != 0) {
      uVar7 = (uint)*(ushort *)(iVar9 + 0x126e);
      uVar1 = (uint)*(byte *)(iVar9 + 0x126c);
      uVar2 = (uint)*(byte *)(iVar9 + 0x126b);
      uVar3 = (uint)*(byte *)(iVar9 + 0x126a);
      uVar6 = (uint)*(byte *)(iVar9 + 0x1269);
      printk("%s%sRTW: Rx : %u IP Packets, Frag %u at %d.%d.%d.%d:%u\n",&_LC1,&_LC1,
             *(undefined4 *)(iVar9 + 0x1270),*(undefined4 *)(iVar9 + 0x127c),uVar6,uVar3,uVar2,uVar1
             ,uVar7);
      if (((rtw_drv_log_level != 0) &&
          (printk("%s%sRTW: Rx: TCP Count: %u, UDP Count : %u\n",&_LC1,&_LC1,
                  *(undefined4 *)(iVar9 + 0x1274),*(undefined4 *)(iVar9 + 0x1278),uVar6,uVar3,uVar2,
                  uVar1,uVar7), *(char *)(iVar9 + 0x1280) != '\0')) && (rtw_drv_log_level != 0)) {
        printk("%s%sRTW: Rx: Iperf Packet: %u, Error : %u, Out-of-Order: %u,\n",&_LC1,&_LC1,
               *(undefined4 *)(iVar9 + 0x1284),*(undefined4 *)(iVar9 + 0x1288),
               *(undefined4 *)(iVar9 + 0x128c),uVar3,uVar2,uVar1,uVar7);
      }
    }
  }
  else {
    seq_printf(param_1,"wmm_edca_vo, aifs = %u us, cw_min = %u, cw_max = %u, txop_limit = %u us\n",
               local_28,local_26,local_24,local_22);
    seq_printf(param_1,"wmm_edca_vi, aifs = %u us, cw_min = %u, cw_max = %u, txop_limit = %u us\n",
               local_30,local_2e,local_2c,local_2a);
    seq_printf(param_1,"wmm_edca_be, aifs = %u us, cw_min = %u, cw_max = %u, txop_limit = %u us\n",
               local_38,local_36,local_34,local_32);
    seq_printf(param_1,"wmm_edca_bk, aifs = %u us, cw_min = %u, cw_max = %u, txop_limit = %u us\n",
               local_40,local_3e,local_3c,local_3a);
    dump_os_queue(param_1,iVar9);
    seq_printf(param_1,"free_xmitbuf_cnt=%d, free_xmitframe_cnt=%d\n",
               *(undefined4 *)(iVar9 + 0x1100),*(undefined4 *)(iVar9 + 0x1074));
    seq_printf(param_1,"free_ext_xmitbuf_cnt=%d, free_xframe_ext_cnt=%d\n",
               *(undefined4 *)(iVar9 + 0x1114),*(undefined4 *)(iVar9 + 0x1088));
    seq_printf(param_1,"free_recvframe_cnt=%d\n",*(undefined4 *)(iVar9 + 0x11fc));
    uVar7 = (uint)*(byte *)(iVar9 + 0x10c4);
    if (uVar7 == 0) {
      rtw_hal_get_hwreg(iVar9,0x65,param_1);
    }
    else {
LAB_0001bae8:
      iVar8 = 0;
      do {
        iVar5 = *(int *)(iVar9 + 0x10c0) + iVar8 * 8;
        if (uVar7 - 1 == iVar8) {
          if (param_1 == 0) {
            if (rtw_drv_log_level != 0) {
              printk("%s%sRTW: %d, hw_mgmt_q.accnt=%d\n",&_LC1,&_LC1,iVar8,
                     *(undefined4 *)(iVar5 + 4));
            }
          }
          else {
            seq_printf(param_1,"%d, hw_mgmt_q.accnt=%d\n",iVar8,*(undefined4 *)(iVar5 + 4));
          }
        }
        else if (param_1 == 0) {
          if (rtw_drv_log_level != 0) {
            printk("%s%sRTW: %d, hwq.accnt=%d\n",&_LC1,&_LC1,iVar8,*(undefined4 *)(iVar5 + 4));
          }
        }
        else {
          seq_printf(param_1,"%d, hwq.accnt=%d\n",iVar8,*(undefined4 *)(iVar5 + 4));
        }
        iVar8 = iVar8 + 1;
        uVar7 = (uint)*(byte *)(iVar9 + 0x10c4);
      } while (iVar8 < (int)uVar7);
      rtw_hal_get_hwreg(iVar9,0x65,param_1);
      if (param_1 == 0) goto LAB_0001bb40;
    }
    seq_printf(param_1,"RX: Count of Packets dropped by Driver: %llu\n",
               *(undefined4 *)(iVar9 + 0x1220),*(undefined4 *)(iVar9 + 0x1224));
    seq_printf(param_1,
               "Rx: Counts of Packets Whose Seq_Num Less Than Reorder Control Seq_Num: %llu\n",
               *(undefined4 *)(iVar9 + 0x1228),*(undefined4 *)(iVar9 + 0x122c));
    seq_printf(param_1,"Rx: Reorder Time-out Trigger Counts: %llu\n",*(undefined4 *)(iVar9 + 0x1230)
               ,*(undefined4 *)(iVar9 + 0x1234));
    seq_printf(param_1,"Rx: Packet Loss Counts: %llu\n",*(undefined4 *)(iVar9 + 0x1238),
               *(undefined4 *)(iVar9 + 0x123c));
    seq_printf(param_1,"Rx: Duplicate Management Frame Drop Count: %llu\n",
               *(undefined4 *)(iVar9 + 0x1240),*(undefined4 *)(iVar9 + 0x1244));
    seq_printf(param_1,"Rx: AMPDU BA window shift Count: %llu\n",*(undefined4 *)(iVar9 + 0x1248),
               *(undefined4 *)(iVar9 + 0x124c));
    seq_printf(param_1,"Rx: Conflict MAC Address Frames Count: %llu\n",
               *(undefined4 *)(iVar9 + 0x1250),*(undefined4 *)(iVar9 + 0x1254));
    if (*(char *)(iVar9 + 0x1268) == '\0') {
      return 0;
    }
    uVar7 = (uint)*(ushort *)(iVar9 + 0x126e);
    uVar1 = (uint)*(byte *)(iVar9 + 0x126c);
    uVar2 = (uint)*(byte *)(iVar9 + 0x126b);
    uVar3 = (uint)*(byte *)(iVar9 + 0x126a);
    seq_printf(param_1,"Rx : %u IP Packets, Frag %u at %d.%d.%d.%d:%u\n",
               *(undefined4 *)(iVar9 + 0x1270),*(undefined4 *)(iVar9 + 0x127c),
               *(undefined1 *)(iVar9 + 0x1269),uVar3,uVar2,uVar1,uVar7);
    seq_printf(param_1,"Rx: TCP Count: %u, UDP Count : %u\n",*(undefined4 *)(iVar9 + 0x1274),
               *(undefined4 *)(iVar9 + 0x1278));
    if (*(char *)(iVar9 + 0x1280) != '\0') {
      seq_printf(param_1,"Rx: Iperf Packet: %u, Error : %u, Out-of-Order: %u,\n",
                 *(undefined4 *)(iVar9 + 0x1284),*(undefined4 *)(iVar9 + 0x1288),
                 *(undefined4 *)(iVar9 + 0x128c),uVar3,uVar2,uVar1,uVar7);
    }
  }
  *(undefined4 *)(iVar9 + 0x128c) = 0;
  *(undefined4 *)(iVar9 + 0x1288) = 0;
  *(undefined4 *)(iVar9 + 0x1284) = 0;
  *(undefined4 *)(iVar9 + 0x127c) = 0;
  *(undefined4 *)(iVar9 + 0x1278) = 0;
  *(undefined4 *)(iVar9 + 0x1274) = 0;
  *(undefined4 *)(iVar9 + 0x1270) = 0;
  *(undefined4 *)(iVar9 + 0x1290) = 0;
  *(undefined2 *)(iVar9 + 0x1296) = 0;
  *(undefined2 *)(iVar9 + 0x1294) = 0;
  *(undefined1 *)(iVar9 + 0x1298) = 1;
  return 0;
}
