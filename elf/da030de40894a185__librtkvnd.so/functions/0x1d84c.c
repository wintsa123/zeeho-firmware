// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：h5_process_ctl_pkts
// 地址：0x1d84c
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

void h5_process_ctl_pkts(void)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_7c;
  undefined2 local_78 [48];

  uVar2 = DAT_00048e24;
  if (DAT_00048e20 == 0) {
    pcVar3 = (char *)skb_get_data(DAT_00048e24);
    if ((*pcVar3 == '\x01') && (pcVar3[1] == '~')) {
      FUN_0001c3a0("H5: <<<---recv sync req");
      local_7c = CONCAT22(local_7c._2_2_,0x7d02);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
        return;
      }
      FUN_0001c3a0("H5: --->>>send sync resp");
      h5_enqueue(iVar4);
      iVar4 = eventfd_write(DAT_00048eac,1);
      if (iVar4 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        return;
      }
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x02') && (pcVar3[1] == '}')) {
      FUN_0001c3a0("H5: <<<---recv sync resp");
      h5_stop_sync_retrans_timer();
      DAT_00048e48 = 0;
      DAT_00048e20 = 1;
      local_7c = CONCAT13(local_7c._3_1_,0x14fc03);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,3);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
      }
      else {
        FUN_0001c3a0("H5: --->>>send conf req");
        h5_enqueue(iVar4);
        iVar4 = eventfd_write(DAT_00048eac,1);
        if (iVar4 == -1) {
          bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        }
      }
      h5_start_conf_retrans_timer();
    }
  }
  else if (DAT_00048e20 == 1) {
    pcVar3 = (char *)skb_get_data(DAT_00048e24);
    if ((*pcVar3 == '\x01') && (pcVar3[1] == '~')) {
      FUN_0001c3a0("H5: <<<---recv sync req in H5_INITIALIZED");
      local_7c = CONCAT22(local_7c._2_2_,0x7d02);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
        return;
      }
      FUN_0001c3a0("H5: --->>>send sync resp");
      h5_enqueue(iVar4);
      iVar4 = eventfd_write(DAT_00048eac,1);
      if (iVar4 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        return;
      }
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x03') && (pcVar3[1] == -4)) {
      FUN_0001c3a0("H5: <<<---recv conf req");
      local_7c = CONCAT22(local_7c._2_2_,0x7b04);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
        return;
      }
      FUN_0001c3a0("H5: --->>>send conf resp");
      h5_enqueue(iVar4);
      iVar4 = eventfd_write(DAT_00048eac,1);
      if (iVar4 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        return;
      }
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x04') && (pcVar3[1] == '{')) {
      FUN_0001c3a0("H5: <<<---recv conf resp");
      h5_stop_conf_retrans_timer();
      DAT_00048e4c = 0;
      DAT_00048e20 = 2;
      iVar4 = skb_get_data(uVar2);
      bVar1 = *(byte *)(iVar4 + 2);
      DAT_00048df8 = bVar1 & 7;
      DAT_00048dfa = (char)((bVar1 & 0x1f) >> 4);
      DAT_00048df9 = (undefined1)((bVar1 & 0xf) >> 3);
      FUN_0001c3a0("rtk_h5.sliding_window_size(%d), oof_flow_control(%d), dic_type(%d)");
      if (DAT_00048dfa != '\0') {
        DAT_00048e0e = 1;
      }
      FUN_0001c3a0("rtk_notify_hw_h5_init_result %d",0);
      local_7c = 0xee03040e;
      local_78[0] = 0xfc;
      iVar4 = skb_alloc_and_init(4,&local_7c,6);
      if (iVar4 == 0) {
        bw_debug(stdout,"%s, rx_skb alloc fail!","rtk_notify_hw_h5_init_result");
        return;
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_00048e54);
      RtbQueueTail(DAT_00048e08,iVar4);
      pthread_cond_signal((pthread_cond_t *)&DAT_00048e70);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_00048e54);
      return;
    }
    FUN_0001c3a0("H5_INITIALIZED receive event, ingnore");
  }
  else if (DAT_00048e20 == 2) {
    pcVar3 = (char *)skb_get_data(DAT_00048e24);
    if ((*pcVar3 == '\x01') && (pcVar3[1] == '~')) {
      FUN_0001c3a0("H5: <<<---recv sync req in H5_ACTIVE");
      pcVar3 = memset(local_78,0,0x60);
      local_7c = 0x11c5704;
      strncpy(pcVar3,"host stack: h5 send error\n",0x60);
      userial_recv_rawdata_hook(&local_7c,0x1f);
      local_7c = 0xfb011004;
      userial_recv_rawdata_hook(&local_7c,4);
      local_7c = CONCAT22(local_7c._2_2_,0x7d02);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
      }
      else {
        FUN_0001c3a0("H5: --->>>send sync resp");
        h5_enqueue(iVar4);
        iVar4 = eventfd_write(DAT_00048eac,1);
        if (iVar4 == -1) {
          bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        }
      }
      FUN_0001c3a0("H5 : H5_ACTIVE transit to H5_UNINITIALIZED");
      DAT_00048e20 = 0;
      local_7c = CONCAT22(local_7c._2_2_,0x7e01);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
      }
      else {
        FUN_0001c3a0("H5: --->>>send sync req");
        h5_enqueue(iVar4);
        iVar4 = eventfd_write(DAT_00048eac,1);
        if (iVar4 == -1) {
          bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        }
      }
      h5_start_sync_retrans_timer();
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x03') && (pcVar3[1] == -4)) {
      FUN_0001c3a0("H5: <<<---recv conf req in H5_ACTIVE");
      local_7c = CONCAT22(local_7c._2_2_,0x7b04);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        bw_debug(stdout,"skb_alloc_and_init fail!");
        return;
      }
      FUN_0001c3a0("H5: --->>>send conf resp");
      h5_enqueue(iVar4);
      iVar4 = eventfd_write(DAT_00048eac,1);
      if (iVar4 == -1) {
        bw_debug(stdout,"%s unable to write for trans event fd.","h5_wake_up");
        return;
      }
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x04') && (pcVar3[1] == '{')) {
      FUN_0001c3a0("H5: <<<---recv conf resp in H5_ACTIVE, discard");
      return;
    }
    FUN_0001c3a0("H5_ACTIVE receive unknown link control msg, ingnore");
  }
  return;
}
