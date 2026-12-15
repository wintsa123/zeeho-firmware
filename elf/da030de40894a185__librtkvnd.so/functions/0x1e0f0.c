// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：FUN_0001e0f0
// 地址：0x1e0f0
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

byte FUN_0001e0f0(void)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  byte *pbVar6;
  int iVar7;
  undefined2 *puVar8;
  void *__src;
  size_t __n;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  bool bVar18;
  undefined2 local_38;
  int *local_2c [2];

  pbVar6 = (byte *)skb_get_data(DAT_00048e24);
  FUN_0001c3a0("SeqNumber(%d), AckNumber(%d)",*pbVar6 & 7,(*pbVar6 & 0x3f) >> 3);
  DAT_00048e0d = (byte)((*pbVar6 & 0x3f) >> 3);
  bVar15 = pbVar6[1] & 0xf;
  if ((char)*pbVar6 < '\0') {
    FUN_0001c3a0("Received reliable seqno %u from card",DAT_00048e0c);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048ec4);
    DAT_00048e0f = 1;
    DAT_00048e0c = *pbVar6 + 1 & 7;
    h5_snoop_capture(DAT_00048e0d | (*pbVar6 & 7) << 4,bVar15,pbVar6 + 4,0);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
  }
  switch(bVar15) {
  case 0:
    bVar2 = false;
    local_38 = 0;
    h5_snoop_capture(DAT_00048e0d & 0xf,0,0);
    break;
  case 1:
    bVar2 = true;
    local_38 = 0x1300;
    break;
  case 2:
    bVar2 = true;
    local_38 = 0x1100;
    break;
  case 3:
    bVar2 = true;
    local_38 = 0x1200;
    break;
  case 4:
    bVar2 = true;
    local_38 = 0x1000;
    break;
  default:
    bVar2 = false;
    local_38 = 0x1300;
    bw_debug(stdout,"Unknown pkt type(%d)",pbVar6[1] & 0xf);
    break;
  case 0xf:
    local_38 = 0;
    bVar2 = false;
    h5_snoop_capture(0,0xf,0);
  }
  local_2c[0] = (int *)0x0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_00048ec4);
  uVar17 = (uint)DAT_00048e10;
  iVar7 = RtbGetQueueLen(DAT_00048dfc);
  piVar3 = DAT_00048dfc;
  for (; iVar7 != 0; iVar7 = iVar7 + -1) {
    bVar18 = DAT_00048e0d == uVar17;
    piVar13 = (int *)(uVar17 - 1);
    uVar17 = (uint)piVar13 & 7;
    if (bVar18) {
      piVar12 = (int *)*DAT_00048dfc;
      if (DAT_00048dfc != piVar12) {
        local_2c[0] = piVar12;
        if (0 < iVar7) {
          iVar16 = 0;
          piVar14 = (int *)&DAT_000489a8;
          piVar12 = (int *)*piVar12;
          goto LAB_0001e244;
        }
        piVar12 = DAT_00048dfc;
      }
      iVar10 = RtbGetQueueLen(piVar12);
      iVar16 = 0;
      if (iVar10 == 0) goto LAB_0001e42a;
      iVar16 = 0;
      goto LAB_0001e272;
    }
  }
  if (DAT_00048e0d != uVar17) {
    FUN_0001c3a0("Peer acked invalid packet");
  }
  iVar7 = 0;
  if ((int *)*DAT_00048dfc == DAT_00048dfc) {
    iVar16 = 0;
  }
  else {
    iVar16 = 0;
    local_2c[0] = (int *)*DAT_00048dfc;
  }
LAB_0001e420:
  iVar10 = RtbGetQueueLen(DAT_00048dfc);
  if (iVar10 != 0) goto LAB_0001e27e;
LAB_0001e42a:
  h5_stop_data_retrans_timer();
  DAT_00048e44 = 0;
LAB_0001e26e:
  if (iVar16 != iVar7) {
LAB_0001e272:
    FUN_0001c3a0("Removed only (%u) out of (%u) pkts",iVar16,iVar7);
  }
LAB_0001e27e:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
  iVar7 = eventfd_write(DAT_00048eac,1);
  if (iVar7 == -1) {
    bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
  }
  if ((pbVar6[1] & 0xf) == 0xf) {
    skb_pull(DAT_00048e24,4);
    h5_process_ctl_pkts();
  }
  if (bVar2) {
    skb_pull(DAT_00048e24,4);
    skb_set_pkt_type(DAT_00048e24,bVar15);
    uVar4 = DAT_00048e24;
    iVar7 = skb_get_data_length(DAT_00048e24);
    puVar8 = malloc(iVar7 + 8U & 0xffff);
    DAT_00048da8 = puVar8;
    if (puVar8 != (undefined2 *)0x0) {
      *puVar8 = local_38;
      *(undefined4 *)(puVar8 + 2) = 0;
      uVar5 = skb_get_data_length(uVar4);
      puVar8 = DAT_00048da8;
      DAT_00048da8[1] = uVar5;
      __src = (void *)skb_get_data(uVar4);
      __n = skb_get_data_length(uVar4);
      memcpy(puVar8 + 4,__src,__n);
    }
    uVar9 = skb_get_data_length(uVar4);
    FUN_0001c3a0("UART H5 RX: length = %d",uVar9);
    if (bVar15 == 4) {
      pcVar11 = (char *)skb_get_data(uVar4);
      cVar1 = *pcVar11;
      FUN_0001c3a0("hci_recv_frame event_code(0x%x), len = %d",cVar1,pcVar11[1]);
      if ((cVar1 == '\x0e') && (*(short *)(pcVar11 + 3) == -0x3e9)) {
        DAT_00048e2c = uVar4;
        FUN_0001c3a0(
                    "CommandCompleteEvent for command h5_start_wait_controller_baudrate_ready_timer (0x%04X)"
                    );
        h5_start_wait_controller_baudrate_ready_timer();
        FUN_0001c3a0("hci_recv_frame intercepted = %d",1);
        if (DAT_00048da8 == (undefined2 *)0x0) {
          DAT_00048e18._0_4_ = 0;
          DAT_00048e24 = 0;
          return 4;
        }
        free(DAT_00048da8);
        DAT_00048e18._0_4_ = 0;
        DAT_00048e24 = 0;
        return 4;
      }
    }
    FUN_0001c3a0("hci_recv_frame intercepted = %d",0);
    if (DAT_00048da8 != (undefined2 *)0x0) {
      free(DAT_00048da8);
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
    RtbQueueTail(DAT_00048e08,DAT_00048e24);
    pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
  }
  else {
    skb_free(&DAT_00048e24);
  }
  DAT_00048e18._0_4_ = 0;
  DAT_00048e24 = 0;
  return bVar15;
LAB_0001e244:
  RtbRemoveNode(DAT_00048dfc,local_2c[0],piVar13,piVar14,DAT_00048dfc);
  skb_free(local_2c);
  piVar13 = (int *)*piVar12;
  iVar16 = iVar16 + 1;
  if (piVar3 == piVar12) goto code_r0x0001e25c;
  local_2c[0] = piVar12;
  if (iVar7 == iVar16) goto LAB_0001e420;
  piVar14 = DAT_00048dfc;
  piVar12 = piVar13;
  goto LAB_0001e244;
code_r0x0001e25c:
  iVar10 = RtbGetQueueLen(DAT_00048dfc);
  if (iVar10 == 0) goto LAB_0001e42a;
  goto LAB_0001e26e;
}
