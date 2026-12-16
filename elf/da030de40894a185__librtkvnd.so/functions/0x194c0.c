// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 eventfd_read、RtbQueueIsEmpty、RtbDequeueHead、memcpy、bw_debug，使用字符串 "userial_coex_recv_data_handler"，并访问全局量 DAT_00046f8c，按多分支选择处理路径。
// 名称：FUN_000194c0
// 地址：0x194c0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void FUN_000194c0(void)

{
  undefined1 uVar1;
  int iVar2;
  char *pcVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined *__dest;
  undefined1 *puVar7;
  undefined4 *__n;
  uint uVar8;
  byte *__src;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 local_48;
  undefined4 local_44;
  char *local_40;
  char *local_3c;
  undefined4 *local_38;
  undefined1 *local_34;
  undefined8 local_30;

  local_30 = 0;
  eventfd_read(DAT_00046f8c,&local_30);
  if ((local_30._4_4_ == 0 && (int)local_30 == 0) && (DAT_000470d8 == '\0')) {
    return;
  }
  local_3c = "userial_coex_recv_data_handler";
  local_40 = "userial_coex_recv_data_handler";
LAB_0001951c:
  while( true ) {
    do {
      iVar5 = RtbQueueIsEmpty(DAT_000470e4);
      if (iVar5 != 0) {
        return;
      }
      iVar5 = RtbDequeueHead(DAT_000470e4);
    } while (iVar5 == 0);
    if (**(char **)(iVar5 + 0xc) == '\x01') break;
    iVar6 = RtbDequeueHead(DAT_000470e0);
    if (iVar6 == 0) goto LAB_00019616;
    uVar8 = *(uint *)(iVar6 + 0x18);
    puVar7 = *(undefined1 **)(iVar6 + 0xc) + 1;
    uVar1 = **(undefined1 **)(iVar6 + 0xc);
    iVar2 = -(((uVar8 & 0xffff) + 7 & 0xffff) + 7 & 0xfffffff8);
    local_34 = puVar7;
    *(short *)((int)&local_48 + iVar2 + 2) = (short)uVar8 + -1;
    *(undefined2 *)((int)&local_44 + iVar2) = 0;
    *(undefined2 *)((int)&local_44 + iVar2 + 2) = 0;
    memcpy((void *)((int)&local_40 + iVar2),puVar7,uVar8 - 1);
    puVar7 = local_34;
    switch(uVar1) {
    case 1:
      *(undefined2 *)((int)&local_48 + iVar2) = 0x2000;
      if (DAT_00047900 != (undefined4 *)0x0) {
        (*(code *)DAT_00047900[4])(puVar7);
      }
      break;
    case 2:
      *(undefined2 *)((int)&local_48 + iVar2) = 0x2100;
      if (DAT_00047900 != (undefined4 *)0x0) {
        (*(code *)DAT_00047900[1])(puVar7,1);
      }
      break;
    case 3:
      *(undefined2 *)((int)&local_48 + iVar2) = 0x2200;
      break;
    default:
      *(undefined2 *)((int)&local_48 + iVar2) = 0;
      bw_debug(stdout,"%s invalid data type: %d","userial_coex_send_data_handler",uVar1);
      break;
    case 5:
      *(undefined2 *)((int)&local_48 + iVar2) = 0x2d00;
    }
    rtk_btsnoop_capture((int)&local_48 + iVar2,0);
    RtbFree(iVar6);
    RtbFree(iVar5);
  }
  local_34 = (undefined1 *)RtbDequeueHead(DAT_000470dc);
  if (local_34 != (undefined1 *)0x0) {
    puVar13 = (undefined4 *)0x0;
    puVar12 = *(undefined4 **)(local_34 + 0x18);
    local_48 = iVar5;
LAB_00019634:
    pcVar3 = local_3c;
    __n = (undefined4 *)((int)puVar12 - (int)puVar13);
    __src = (byte *)(*(int *)(local_34 + 0xc) + (int)puVar13);
    local_38 = __n;
    switch(DAT_000478f0) {
    case 0:
      DAT_000478f4 = (undefined4 *)0x1;
      local_44 = puVar13;
      if ((int)__n < 9) {
        uVar8 = 0;
        pbVar9 = __src;
        do {
          __src = pbVar9;
          if (__n == (undefined4 *)0x0) goto LAB_00019a54;
          uVar8 = (uint)*pbVar9;
          __n = (undefined4 *)((int)__n + -1);
          __src = pbVar9 + 1;
          if (uVar8 - 2 < 4) goto LAB_00019a54;
          bw_debug(stdout,"%s invalid data type: %d, length: %d",pcVar3,uVar8,__n);
          pbVar9 = pbVar9 + 1;
        } while (__n != (undefined4 *)0x0);
      }
      else {
        uVar8 = 0;
        pbVar9 = __src;
        do {
          pbVar10 = pbVar9 + 1;
          __src = pbVar9;
          if (__n == (undefined4 *)0x0) goto LAB_00019a54;
          uVar8 = (uint)*pbVar9;
          __n = (undefined4 *)((int)__n + -1);
          __src = pbVar10;
          if (uVar8 - 2 < 4) goto LAB_00019a54;
          bw_debug(stdout,"%s invalid data type: %d, length: %d",local_40,uVar8,__n);
          bw_debug(stdout,"userial_coex_recv_data_handler: %02x,%02x,%02x,%02x,%02x,%02x,%02x,%02x",
                   *pbVar10,pbVar9[2],pbVar9[3],pbVar9[4],pbVar9[5],pbVar9[6],pbVar9[7],pbVar9[8]);
          pbVar9 = pbVar10;
        } while (__n != (undefined4 *)0x0);
      }
      puVar11 = *(undefined4 **)(local_34 + 0x18);
      puVar13 = puVar12;
      break;
    case 1:
      goto LAB_000197b2;
    case 2:
      __dest = &DAT_000470f0 + (int)DAT_000478f8;
      puVar11 = DAT_000478f4;
      if ((int)__n < (int)DAT_000478f4) goto LAB_000197f4;
      goto LAB_00019728;
    case 3:
      goto LAB_000196d8;
    case 4:
      local_38 = DAT_000478f8;
      goto LAB_0001967c;
    default:
      goto switchD_00019658_default;
    }
    goto LAB_0001960a;
  }
  goto LAB_00019616;
LAB_00019a54:
  puVar13 = local_44;
  DAT_000478fc = uVar8;
LAB_000197b2:
  if (DAT_000478fc == 2) {
LAB_00019970:
    puVar11 = (undefined4 *)0x4;
    DAT_000478f4 = (undefined4 *)0x4;
  }
  else if (DAT_000478fc == 4) {
    puVar11 = (undefined4 *)0x2;
    DAT_000478f4 = (undefined4 *)0x2;
  }
  else {
    if (DAT_000478fc == 5) goto LAB_00019970;
    puVar11 = (undefined4 *)0x3;
    DAT_000478f4 = (undefined4 *)0x3;
  }
  __dest = &DAT_000470f0;
  DAT_000478f0 = 2;
  DAT_000478f8 = (undefined4 *)0x0;
  if ((int)__n < (int)puVar11) {
LAB_000197f4:
    puVar13 = DAT_000478f8;
    local_38 = puVar11;
    memcpy(__dest,__src,(size_t)__n);
    DAT_000478f8 = (undefined4 *)((int)puVar13 + (int)__n);
    puVar11 = *(undefined4 **)(local_34 + 0x18);
    DAT_000478f4 = (undefined4 *)((int)local_38 - (int)__n);
    puVar13 = puVar12;
    goto LAB_0001960a;
  }
LAB_00019728:
  puVar14 = (undefined4 *)((int)DAT_000478f8 + (int)puVar11);
  local_44 = puVar11;
  memcpy(__dest,__src,(size_t)puVar11);
  __n = (undefined4 *)((int)__n - (int)local_44);
  __src = __src + (int)local_44;
  DAT_000478f0 = 3;
  DAT_000478f8 = puVar14;
  if (DAT_000478fc == 2) {
LAB_0001976e:
    DAT_000478f4 = (undefined4 *)(uint)DAT_000470f2;
    if ((int)DAT_000478f4 <= (int)__n) goto LAB_000196dc;
LAB_0001977a:
    puVar13 = DAT_000478f8;
    iVar5 = (int)DAT_000478f4 - (int)__n;
    local_38 = &DAT_00046f70;
    memcpy(&DAT_000470f0 + (int)DAT_000478f8,__src,(size_t)__n);
    local_38[0x261] = iVar5;
    local_38[0x262] = (int)__n + (int)puVar13;
    puVar11 = *(undefined4 **)(local_34 + 0x18);
    puVar13 = puVar12;
    goto LAB_0001960a;
  }
  if (DAT_000478fc == 4) {
    DAT_000478f4 = (undefined4 *)(uint)DAT_000470f1;
  }
  else {
    if (DAT_000478fc == 5) goto LAB_0001976e;
    DAT_000478f4 = (undefined4 *)(uint)(byte)DAT_000470f2;
  }
LAB_000196d8:
  if ((int)__n < (int)DAT_000478f4) goto LAB_0001977a;
LAB_000196dc:
  puVar11 = DAT_000478f8;
  puVar12 = DAT_000478f4;
  iVar5 = (int)__n - (int)DAT_000478f4;
  memcpy(&DAT_000470f0 + (int)DAT_000478f8,__src,(size_t)DAT_000478f4);
  DAT_000478f4 = (undefined4 *)0x0;
  iVar5 = (int)local_38 - iVar5;
  local_38 = (undefined4 *)((int)puVar12 + (int)puVar11);
  puVar13 = (undefined4 *)((int)puVar13 + iVar5);
  DAT_000478f0 = 4;
LAB_0001967c:
  DAT_000478f8 = local_38;
  sVar4 = (short)local_38;
  iVar5 = -((ushort)((short)local_38 + 8) + 7 & 0xfffffff8);
  *(undefined2 *)((int)&local_44 + iVar5) = 0;
  *(undefined2 *)((int)&local_44 + iVar5 + 2) = 0;
  *(short *)((int)&local_48 + iVar5 + 2) = sVar4;
  memcpy((void *)((int)&local_40 + iVar5),&DAT_000470f0,(size_t)DAT_000478f8);
  switch(DAT_000478fc) {
  case 2:
    *(undefined2 *)((int)&local_48 + iVar5) = 0x1100;
    goto joined_r0x0001982a;
  case 3:
    *(undefined2 *)((int)&local_48 + iVar5) = 0x1200;
    break;
  case 4:
    *(undefined2 *)((int)&local_48 + iVar5) = 0x1000;
    if (DAT_00047900 != (undefined4 *)0x0) {
      (*(code *)*DAT_00047900)(&DAT_000470f0);
    }
    break;
  case 5:
    *(undefined2 *)((int)&local_48 + iVar5) = 0x1700;
joined_r0x0001982a:
    if (DAT_00047900 != (undefined4 *)0x0) {
      (*(code *)DAT_00047900[1])(&DAT_000470f0,0);
    }
    break;
  default:
    *(undefined2 *)((int)&local_48 + iVar5) = 0x1300;
  }
  if (is_fw_log == '\0') {
    rtk_btsnoop_capture((int)&local_48 + iVar5,1);
  }
  else {
    is_fw_log = '\0';
    fw_event_count = fw_event_count + 1;
    if (hci_firmware_log_fd == INVALID_FD) {
LAB_000199aa:
      hci_firmware_log_fd = hci_open_firmware_log_file_rtk(segment);
      segment = segment + '\x01';
      if (INVALID_FD == hci_firmware_log_fd) goto LAB_00019884;
    }
    else if (fw_event_block < fw_event_count) {
      fw_event_count = 0;
      bw_debug(stdout,"%s seg = %d open new file ","userial_coex_recv_data_handler",segment);
      hci_close_firmware_log_file(hci_firmware_log_fd);
      goto LAB_000199aa;
    }
    hci_log_firmware_debug_packet_rtk(hci_firmware_log_fd,(int)&local_48 + iVar5);
  }
LAB_00019884:
  puVar12 = *(undefined4 **)(local_34 + 0x18);
switchD_00019658_default:
  DAT_000478f0 = 0;
  DAT_000478f4 = (undefined4 *)0x0;
  DAT_000478fc = 0;
  DAT_000478f8 = (undefined4 *)0x0;
  puVar11 = puVar12;
LAB_0001960a:
  iVar5 = local_48;
  puVar12 = puVar11;
  if (puVar11 <= puVar13) goto code_r0x0001960e;
  goto LAB_00019634;
code_r0x0001960e:
  RtbFree(local_34);
LAB_00019616:
  RtbFree(iVar5);
  goto LAB_0001951c;
}
