// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、prctl、epoll_ctl、__errno_location、strerror，使用字符串 "data_transfer_thread"，并访问全局量 DAT_00048ec0，根据条件分支处理。
// 名称：FUN_0001ce44
// 地址：0x1ce44
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0001ce44(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  byte *pbVar14;
  byte *pbVar13;
  byte bVar15;
  epoll_event *peVar16;
  int local_4a0;
  int local_49c;
  undefined8 local_498;
  undefined8 local_490;
  epoll_event aeStack_428 [64];

  memset(aeStack_428,0,0x400);
  prctl(0xf,"data_transfer_thread",0,0,0);
joined_r0x0001ce80:
  do {
    if (DAT_00048ec0 == '\0') {
LAB_0001d1c6:
      iVar3 = epoll_ctl(DAT_00048ea8,2,DAT_00048eac,(epoll_event *)0x0);
      uVar4 = stdout;
      if (iVar3 == -1) {
        iVar3 = DAT_00048eac;
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        bw_debug(uVar4,"%s unable to unregister fd %d from epoll set: %s","data_transfer_thread",
                 iVar3,pcVar10);
      }
      iVar12 = epoll_ctl(DAT_00048ea8,2,DAT_00048eb0,(epoll_event *)0x0);
      uVar4 = stdout;
      iVar3 = DAT_00048eb0;
      if (iVar12 == -1) {
        piVar9 = __errno_location();
        pcVar10 = strerror(*piVar9);
        bw_debug(uVar4,"%s unable to unregister fd %d from epoll set: %s","data_transfer_thread",
                 iVar3,pcVar10);
      }
      close(DAT_00048ea8);
      close(DAT_00048eac);
      close(DAT_00048eb0);
      DAT_00048eb0 = -1;
      _DAT_00048ea8 = 0xff;
                    /* WARNING: Subroutine does not return */
      pthread_exit((void *)0x0);
    }
    do {
      iVar3 = epoll_wait(DAT_00048ea8,aeStack_428,0x40,-1);
      if (iVar3 != -1) {
        if (DAT_00048ec0 == '\0') goto LAB_0001d1c6;
        if (iVar3 < 1) goto joined_r0x0001ce80;
        peVar16 = aeStack_428;
        goto LAB_0001cf24;
      }
      piVar9 = __errno_location();
      uVar4 = stdout;
    } while ((*piVar9 == 4) && (DAT_00048ec0 != '\0'));
    if (DAT_00048ec0 == '\0') goto LAB_0001d1c6;
    pcVar10 = strerror(*piVar9);
    bw_debug(uVar4,"%s error in epoll_wait: %s","data_transfer_thread",pcVar10);
  } while( true );
LAB_0001cf24:
  iVar12 = (peVar16->data).fd;
  if (iVar12 == DAT_00048eac) {
    eventfd_read(iVar12,&local_490);
    local_4a0 = 0;
    do {
      local_49c = 0;
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048ec4);
      local_49c = RtbDequeueHead(DAT_00048e04);
      if (local_49c == 0) {
LAB_0001d09c:
        iVar12 = RtbGetQueueLen(DAT_00048dfc);
        if ((iVar12 < (int)(uint)DAT_00048df8) &&
           (local_49c = RtbDequeueHead(DAT_00048e00), local_49c != 0)) {
          uVar4 = skb_get_data();
          uVar5 = skb_get_data_length(local_49c);
          uVar6 = skb_get_pkt_type(local_49c);
          uVar7 = skb_get_pkt_flag(local_49c);
          iVar12 = FUN_0001c5cc(uVar4,uVar5,uVar6,uVar7);
          if (iVar12 != 0) {
            RtbQueueTail(DAT_00048dfc);
            h5_start_data_retrans_timer();
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
            goto LAB_0001d012;
          }
          RtbQueueHead(DAT_00048e00,local_49c);
        }
        if (DAT_00048e0f == '\0') {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
          goto joined_r0x0001d1b4;
        }
        h5_snoop_capture(DAT_00048e0c & 7,0,0,1);
        iVar12 = skb_alloc(0xe);
        if (iVar12 == 0) goto LAB_0001d316;
        puVar8 = (undefined1 *)skb_put(iVar12,1);
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0xc0;
        }
        DAT_00048e0f = '\0';
        bVar15 = DAT_00048e0c << 3;
        local_498._0_1_ = bVar15;
        FUN_0001c3a0("We request packet no(%u) to card");
        FUN_0001c3a0("Sending packet with seqno %u and wait %u",DAT_00048e10,DAT_00048e0c);
        if (DAT_00048e0e != '\0') {
          bVar15 = bVar15 | 0x40;
          local_498._0_1_ = bVar15;
        }
        local_498._3_1_ = ~bVar15;
        uVar11 = 0xffff;
        local_498._1_1_ = 0;
        local_498._2_1_ = 0;
        pbVar14 = (byte *)&local_498;
        do {
          pbVar13 = pbVar14 + 1;
          bVar15 = *pbVar14;
          FUN_0001c540(iVar12,(uint)bVar15);
          if (DAT_00048e0e != '\0') {
            uVar11 = (uint)*(ushort *)(&DAT_0002b250 + ((uVar11 ^ bVar15) & 0xf) * 2) ^ uVar11 >> 4;
            uVar11 = (uint)*(ushort *)(&DAT_0002b250 + ((uVar11 ^ bVar15 >> 4) & 0xf) * 2) ^
                     uVar11 >> 4;
          }
          pbVar14 = pbVar13;
        } while (pbVar13 != (byte *)((int)&local_498 + 4));
        if (DAT_00048e0e != '\0') {
          uVar1 = byte_rev_table[uVar11 >> 8];
          FUN_0001c540(iVar12,byte_rev_table[uVar11 & 0xff]);
          FUN_0001c540(iVar12,uVar1);
        }
        puVar8 = (undefined1 *)skb_put(iVar12,1);
        if (puVar8 != (undefined1 *)0x0) {
          *puVar8 = 0xc0;
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
      }
      else {
        uVar4 = skb_get_data();
        uVar5 = skb_get_data_length(local_49c);
        uVar6 = skb_get_pkt_type(local_49c);
        uVar7 = skb_get_pkt_flag(local_49c);
        iVar12 = FUN_0001c5cc(uVar4,uVar5,uVar6,uVar7);
        if (iVar12 == 0) {
          RtbQueueHead(DAT_00048e04,local_49c);
          goto LAB_0001d09c;
        }
        skb_free(&local_49c);
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
      }
LAB_0001d012:
      local_4a0 = iVar12;
      uVar4 = skb_get_data(iVar12);
      uVar2 = skb_get_data_length(local_4a0);
      uVar4 = (*(code *)*DAT_00048ebc)(5,uVar4,uVar2);
      FUN_0001c3a0("bytes_sent(%d)",uVar4);
      skb_free(&local_4a0);
    } while( true );
  }
  if (iVar12 == DAT_00048eb0) {
    eventfd_read(iVar12,&local_498);
    if (h5_init_datatrans_flag == 0) {
      uVar11 = 0x28;
    }
    else {
      uVar11 = 200;
    }
    if (DAT_00048e44 < uVar11) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048ec4);
      while (iVar12 = RtbDequeueTail(DAT_00048dfc), iVar12 != 0) {
        DAT_00048e10 = DAT_00048e10 - 1 & 7;
        *(undefined1 *)(iVar12 + 0x21) = 1;
        RtbQueueHead(DAT_00048e00,iVar12);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
      DAT_00048e44 = DAT_00048e44 + 1;
      iVar12 = eventfd_write(DAT_00048eac,1);
      if (iVar12 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
      }
    }
    else {
      pcVar10 = memset((undefined1 *)((int)&local_490 + 4),0,0x60);
      local_490._0_4_ = 0x11c5704;
      strncpy(pcVar10,"host stack: h5 send error\n",0x60);
      userial_recv_rawdata_hook(&local_490,0x1f);
      local_490._0_4_ = 0xfb011004;
      userial_recv_rawdata_hook(&local_490,4);
    }
  }
  else {
    bw_debug(stdout,"%s unknown fd : %d","data_transfer_thread");
  }
  goto joined_r0x0001d1b4;
LAB_0001d316:
  FUN_0001c3a0("nskb is NULL");
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048ec4);
joined_r0x0001d1b4:
  peVar16 = peVar16 + 1;
  if (aeStack_428 + iVar3 == peVar16) goto joined_r0x0001ce80;
  goto LAB_0001cf24;
}
