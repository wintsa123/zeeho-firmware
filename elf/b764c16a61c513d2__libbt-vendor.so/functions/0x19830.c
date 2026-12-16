// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、RtbDequeueHead、RtbGetQueueLen、skb_get_data、skb_get_data_length，使用字符串 "nskb is NULL"，并访问全局量 DAT_0003d39c，根据条件分支处理。
// 名称：FUN_00019830
// 地址：0x19830
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00019830(void)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 *puVar7;
  byte bVar8;
  undefined4 uVar9;
  uint uVar10;
  byte *pbVar12;
  byte *pbVar11;
  int local_34;
  int local_30;
  byte local_2c [4];
  byte abStack_28 [4];

  uVar9 = 0;
  local_34 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_0003d39c);
  do {
    local_30 = 0;
    local_30 = RtbDequeueHead(DAT_0003d2a4);
    if (local_30 == 0) {
LAB_000198ca:
      iVar6 = RtbGetQueueLen(DAT_0003d29c);
      if ((iVar6 < (int)(uint)DAT_0003d298) &&
         (local_30 = RtbDequeueHead(DAT_0003d2a0), local_30 != 0)) {
        uVar3 = skb_get_data();
        uVar4 = skb_get_data_length(local_30);
        uVar5 = skb_get_pkt_type(local_30);
        iVar6 = FUN_00019234(uVar3,uVar4,uVar5);
        if (iVar6 != 0) {
          RtbQueueTail(DAT_0003d29c,local_30);
          h5_start_data_retrans_timer();
          goto LAB_00019858;
        }
        RtbQueueHead(DAT_0003d2a0,local_30);
      }
      if (DAT_0003d2af == '\0') goto LAB_000198ee;
      iVar6 = skb_alloc(0xe);
      if (iVar6 == 0) {
        FUN_00019070("nskb is NULL");
LAB_000198ee:
        local_34 = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_0003d39c);
        return uVar9;
      }
      puVar7 = (undefined1 *)skb_put(iVar6,1);
      *puVar7 = 0xc0;
      DAT_0003d2af = '\0';
      bVar8 = DAT_0003d2ac << 3;
      local_2c[0] = bVar8;
      FUN_00019070("We request packet no(%u) to card");
      FUN_00019070("Sending packet with seqno %u and wait %u",DAT_0003d2b0,DAT_0003d2ac);
      if (DAT_0003d2ae != '\0') {
        bVar8 = bVar8 | 0x40;
        local_2c[0] = bVar8;
      }
      uVar10 = 0xffff;
      local_2c[1] = 0;
      local_2c[3] = ~bVar8;
      local_2c[2] = 0;
      pbVar12 = local_2c;
      do {
        pbVar11 = pbVar12 + 1;
        bVar8 = *pbVar12;
        FUN_000191b8(iVar6,(uint)bVar8);
        if (DAT_0003d2ae != '\0') {
          uVar10 = (uint)*(ushort *)(&DAT_00022428 + ((uVar10 ^ bVar8) & 0xf) * 2) ^ uVar10 >> 4;
          uVar10 = (uint)*(ushort *)(&DAT_00022428 + ((uVar10 ^ bVar8 >> 4) & 0xf) * 2) ^
                   uVar10 >> 4;
        }
        pbVar12 = pbVar11;
      } while (abStack_28 != pbVar11);
      if (DAT_0003d2ae != '\0') {
        uVar1 = byte_rev_table[uVar10 >> 8];
        FUN_000191b8(iVar6,byte_rev_table[uVar10 & 0xff]);
        FUN_000191b8(iVar6,uVar1);
      }
      puVar7 = (undefined1 *)skb_put(iVar6,1);
      *puVar7 = 0xc0;
    }
    else {
      uVar3 = skb_get_data();
      uVar4 = skb_get_data_length(local_30);
      uVar5 = skb_get_pkt_type(local_30);
      iVar6 = FUN_00019234(uVar3,uVar4,uVar5);
      if (iVar6 == 0) {
        RtbQueueHead(DAT_0003d2a4,local_30);
        goto LAB_000198ca;
      }
      skb_free(&local_30);
    }
LAB_00019858:
    local_34 = iVar6;
    uVar9 = skb_get_data(iVar6);
    uVar2 = skb_get_data_length(local_34);
    uVar9 = (*(code *)*DAT_0003d394)(5,uVar9,uVar2);
    FUN_00019070("bytes_sent(%d)",uVar9);
    skb_free(&local_34);
  } while( true );
}
