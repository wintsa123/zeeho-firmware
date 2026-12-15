// 功能：使用互斥锁并通过条件变量通知等待者。
// 名称：h5_process_ctl_pkts
// 地址：0x19edc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

void h5_process_ctl_pkts(void)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 local_7c;
  undefined4 local_78;
  char acStack_74 [92];

  uVar2 = DAT_0003d2c4;
  if (DAT_0003d2c0 == 0) {
    pcVar3 = (char *)skb_get_data(DAT_0003d2c4);
    if ((*pcVar3 == '\x01') && (pcVar3[1] == '~')) {
      FUN_00019070("H5: <<<---recv sync req");
      local_7c = CONCAT22(local_7c._2_2_,0x7d02);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        return;
      }
      FUN_00019070("H5: --->>>send sync resp");
      h5_enqueue(iVar4);
      FUN_00019830();
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x02') && (pcVar3[1] == '}')) {
      FUN_00019070("H5: <<<---recv sync resp");
      h5_stop_sync_retrans_timer();
      DAT_0003d2e8 = 0;
      DAT_0003d2c0 = 1;
      local_7c = CONCAT13(local_7c._3_1_,0x14fc03);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,3);
      if (iVar4 != 0) {
        FUN_00019070("H5: --->>>send conf req");
        h5_enqueue(iVar4);
        FUN_00019830();
      }
      h5_start_conf_retrans_timer();
    }
  }
  else if (DAT_0003d2c0 == 1) {
    pcVar3 = (char *)skb_get_data(DAT_0003d2c4);
    if ((*pcVar3 == '\x01') && (pcVar3[1] == '~')) {
      FUN_00019070("H5: <<<---recv sync req in H5_INITIALIZED");
      local_7c = CONCAT22(local_7c._2_2_,0x7d02);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        return;
      }
      FUN_00019070("H5: --->>>send sync resp");
      h5_enqueue(iVar4);
      FUN_00019830();
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x03') && (pcVar3[1] == -4)) {
      FUN_00019070("H5: <<<---recv conf req");
      local_7c = CONCAT22(local_7c._2_2_,0x7b04);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        return;
      }
      FUN_00019070("H5: --->>>send conf resp");
      h5_enqueue(iVar4);
      FUN_00019830();
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x04') && (pcVar3[1] == '{')) {
      FUN_00019070("H5: <<<---recv conf resp");
      h5_stop_conf_retrans_timer();
      DAT_0003d2ec = 0;
      DAT_0003d2c0 = 2;
      iVar4 = skb_get_data(uVar2);
      bVar1 = *(byte *)(iVar4 + 2);
      DAT_0003d298 = bVar1 & 7;
      DAT_0003d29a = (char)((bVar1 & 0x1f) >> 4);
      DAT_0003d299 = (undefined1)((bVar1 & 0xf) >> 3);
      FUN_00019070("rtk_h5.sliding_window_size(%d), oof_flow_control(%d), dic_type(%d)");
      if (DAT_0003d29a != '\0') {
        DAT_0003d2ae = 1;
      }
      FUN_00019070("rtk_notify_hw_h5_init_result %d",0);
      local_78 = CONCAT22(local_78._2_2_,0xfc);
      local_7c = 0xee03040e;
      iVar4 = skb_alloc_and_init(4,&local_7c,6);
      if (iVar4 == 0) {
        return;
      }
      pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d33c);
      RtbQueueTail(DAT_0003d2a8,iVar4);
      pthread_cond_signal((pthread_cond_t *)&DAT_0003d358);
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d33c);
      return;
    }
    FUN_00019070("H5_INITIALIZED receive event, ingnore");
  }
  else if (DAT_0003d2c0 == 2) {
    pcVar3 = (char *)skb_get_data(DAT_0003d2c4);
    if ((*pcVar3 == '\x01') && (pcVar3[1] == '~')) {
      FUN_00019070("H5: <<<---recv sync req in H5_ACTIVE");
      local_7c = 0x11c5704;
      local_78._0_1_ = 'h';
      local_78._1_1_ = 'o';
      local_78._2_1_ = 's';
      local_78._3_1_ = 't';
      builtin_strncpy(acStack_74," stack: h5 send error\n",0x17);
      userial_recv_rawdata_hook(&local_7c,0x1f);
      local_7c = 0xfb011004;
      userial_recv_rawdata_hook(&local_7c,4);
      local_7c = CONCAT22(local_7c._2_2_,0x7d02);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 != 0) {
        FUN_00019070("H5: --->>>send sync resp");
        h5_enqueue(iVar4);
        FUN_00019830();
      }
      FUN_00019070("H5 : H5_ACTIVE transit to H5_UNINITIALIZED");
      DAT_0003d2c0 = 0;
      local_7c = CONCAT22(local_7c._2_2_,0x7e01);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 != 0) {
        FUN_00019070("H5: --->>>send sync req");
        h5_enqueue(iVar4);
        FUN_00019830();
      }
      h5_start_sync_retrans_timer();
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x03') && (pcVar3[1] == -4)) {
      FUN_00019070("H5: <<<---recv conf req in H5_ACTIVE");
      local_7c = CONCAT22(local_7c._2_2_,0x7b04);
      iVar4 = skb_alloc_and_init(0xf,&local_7c,2);
      if (iVar4 == 0) {
        return;
      }
      FUN_00019070("H5: --->>>send conf resp");
      h5_enqueue(iVar4);
      FUN_00019830();
      return;
    }
    pcVar3 = (char *)skb_get_data(uVar2);
    if ((*pcVar3 == '\x04') && (pcVar3[1] == '{')) {
      FUN_00019070("H5: <<<---recv conf resp in H5_ACTIVE, discard");
      return;
    }
    FUN_00019070("H5_ACTIVE receive unknown link control msg, ingnore");
  }
  return;
}
