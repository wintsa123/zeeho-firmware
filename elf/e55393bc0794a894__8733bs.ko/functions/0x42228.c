// 功能：实现 rtw_rx_dbg_monitor_ip_statistic：处理相关业务逻辑；调用 _rtw_memcmp、printk、iperf_err_cnt、iperf_seq、rtw_dbg_rx_iperf_udp_data_chk，使用字符串 "%s%sRTW: %s : %s-err iperf_err_cnt(%u), iperf…"，并访问全局量 LAB_000423e6，根据条件分支处理。
// 名称：rtw_rx_dbg_monitor_ip_statistic
// 地址：0x42228
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_rx_dbg_monitor_ip_statistic(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  if (*(short *)(param_2 + 0x94) != 8) {
    return;
  }
  iVar8 = *(int *)(param_2 + 0xa8);
  if (*(char *)(iVar8 + 9) != '\x06' && *(char *)(iVar8 + 9) != '\x11') {
    return;
  }
  local_1c = *(undefined1 *)(iVar8 + 0xc);
  local_1b = *(undefined1 *)(iVar8 + 0xd);
  local_1a = *(undefined1 *)(iVar8 + 0xe);
  local_19 = *(undefined1 *)(iVar8 + 0xf);
  if (*(char *)(param_1 + 0x1268) == '\0') {
    return;
  }
  iVar2 = _rtw_memcmp(param_1 + 0x1269,&local_1c,4);
  if (iVar2 == 0) {
    return;
  }
  uVar6 = (*(ushort *)(iVar8 + 4) & 0xff) << 8 | (uint)(*(ushort *)(iVar8 + 4) >> 8);
  uVar4 = *(ushort *)(iVar8 + 6) & 0xff;
  uVar3 = uVar4 << 8;
  uVar9 = uVar3 & 0x1fff | (uint)(*(ushort *)(iVar8 + 6) >> 8);
  uVar7 = (uVar3 & 0x7fff) >> 0xe;
  if (uVar9 == 0) {
    uVar7 = 1;
  }
  if (uVar7 != 0) {
    if (*(char *)(param_1 + 0x1268) == '\0') {
      return;
    }
    if (*(ushort *)(param_1 + 0x126e) !=
        (ushort)(*(ushort *)(iVar8 + 0x16) << 8 | *(ushort *)(iVar8 + 0x16) >> 8)) {
      return;
    }
    if ((((uVar3 & 0x2000) != 0) &&
        (*(int *)(param_1 + 0x127c) = *(int *)(param_1 + 0x127c) + 1, *(char *)(iVar8 + 9) == '\x11'
        )) && ((*(byte *)(param_1 + 0x1280) & 0x7f) != 0)) {
      if (*(char *)(param_1 + 0x1298) == '\0') {
        iVar2 = *(int *)(param_1 + 0x1288) + 1;
        *(int *)(param_1 + 0x1288) = iVar2;
        if (((*(byte *)(param_1 + 0x1280) & 0x80) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s : %s-err iperf_err_cnt(%u), iperf_seq(%u)\n",&_LC2,&_LC2,
                 "rtw_rx_dbg_monitor_ip_statistic","last-frag",iVar2,
                 *(undefined4 *)(param_1 + 0x1284));
        }
      }
      *(undefined1 *)(param_1 + 0x1298) = 0;
      *(uint *)(param_1 + 0x1290) = uVar6;
      *(short *)(param_1 + 0x1294) = (short)uVar9;
      *(short *)(param_1 + 0x1296) = (short)uVar9;
    }
    *(int *)(param_1 + 0x1270) = *(int *)(param_1 + 0x1270) + 1;
    if (*(char *)(iVar8 + 9) == '\x06') {
      *(int *)(param_1 + 0x1274) = *(int *)(param_1 + 0x1274) + 1;
    }
    else {
      if (*(char *)(iVar8 + 9) != '\x11') {
        return;
      }
      *(int *)(param_1 + 0x1278) = *(int *)(param_1 + 0x1278) + 1;
    }
    if (*(char *)(iVar8 + 9) != '\x11') {
      return;
    }
    if ((*(byte *)(param_1 + 0x1280) & 0x7f) == 0) {
      return;
    }
    rtw_dbg_rx_iperf_udp_data_chk(param_1,iVar8 + 0x14);
    return;
  }
  uVar7 = (uVar3 & 0x2000) >> 0xd;
  uVar3 = uVar7;
  if (uVar4 >> 5 == 0) {
    uVar3 = 1;
  }
  if (uVar3 == 0) {
    return;
  }
  *(int *)(param_1 + 0x127c) = *(int *)(param_1 + 0x127c) + 1;
  if (*(char *)(iVar8 + 9) == '\x11') {
    bVar1 = *(byte *)(param_1 + 0x1280);
    if ((bVar1 & 0x7f) != 0) {
      uVar4 = (uint)*(ushort *)(param_1 + 0x1294) + (*(int *)(param_2 + 0x54) - 0x14U >> 3);
      *(short *)(param_1 + 0x1294) = (short)uVar4;
      uVar5 = *(short *)(param_1 + 0x1296) + 0xb9;
      *(ushort *)(param_1 + 0x1296) = uVar5;
      if (uVar7 == 0) {
        if (((uVar6 == *(uint *)(param_1 + 0x1290)) && (*(char *)(param_1 + 0x1298) == '\0')) &&
           (*(undefined1 *)(param_1 + 0x1298) = 1, uVar5 < uVar9)) {
          iVar2 = *(int *)(param_1 + 0x1288) + 1;
          *(int *)(param_1 + 0x1288) = iVar2;
          if (((bVar1 & 0x80) != 0) && (3 < rtw_drv_log_level)) {
            printk("%s%sRTW: %s : %s-err iperf_err_cnt(%u), iperf_seq(%u)\n",&_LC2,&_LC2,
                   "rtw_rx_dbg_monitor_ip_statistic","more-frag",iVar2,
                   *(undefined4 *)(param_1 + 0x1284));
          }
        }
      }
      else if (((uVar6 == *(uint *)(param_1 + 0x1290)) && (*(char *)(param_1 + 0x1298) == '\0')) &&
              ((uVar4 & 0xffff) < uVar9)) {
        *(undefined1 *)(param_1 + 0x1298) = 1;
        iVar2 = *(int *)(param_1 + 0x1288) + 1;
        *(int *)(param_1 + 0x1288) = iVar2;
        if (((bVar1 & 0x80) != 0) && (3 < rtw_drv_log_level)) {
          printk("%s%sRTW: %s : %s-err iperf_err_cnt(%u), iperf_seq(%u)\n",&_LC2,&_LC2,
                 "rtw_rx_dbg_monitor_ip_statistic","more-frag",iVar2,
                 *(undefined4 *)(param_1 + 0x1284));
        }
      }
      if (*(char *)(iVar8 + 9) == '\x06') goto LAB_000423e6;
      if (*(char *)(iVar8 + 9) != '\x11') {
        return;
      }
    }
    *(int *)(param_1 + 0x1278) = *(int *)(param_1 + 0x1278) + 1;
  }
  else {
    if (*(char *)(iVar8 + 9) != '\x06') {
      return;
    }
LAB_000423e6:
    *(int *)(param_1 + 0x1274) = *(int *)(param_1 + 0x1274) + 1;
  }
  return;
}
