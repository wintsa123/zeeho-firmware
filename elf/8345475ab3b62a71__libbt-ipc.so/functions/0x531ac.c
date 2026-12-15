// 功能：记录 RFCOMM 通道事件调试日志：按事件码格式化通道打开/关闭/连接请求的地址、CID、handle、dlci 等字段。
// 名称：RFCOMM_EVENT_DEBUG
// 地址：0x531ac
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void RFCOMM_EVENT_DEBUG(undefined4 param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 auStack_28 [12];

  cVar1 = *param_2;
  if (cVar1 == '\x02') {
    reverse_bd_addr(param_2 + 3,auStack_28);
    cVar1 = param_2[2];
    uVar5 = bd_addr_to_str(auStack_28);
    uVar6 = little_endian_read_16(param_2,9);
    cVar2 = param_2[0xb];
    uVar3 = little_endian_read_16(param_2,0xc);
    uVar4 = little_endian_read_16(param_2,0xe);
    bw_debug(0,
             "%s:BLUEWARE_RFC_CHAN_OPEND_IND,status=%02x,addr=%s,handle=0x%04x,dlci=%u,cid=0x%04x,framesize=%d"
             ,param_1,cVar1,uVar5,uVar6,cVar2,uVar3,uVar4);
    return;
  }
  if (cVar1 == '\x03') {
    uVar5 = little_endian_read_16(param_2,2);
    bw_debug(0,"%s:BLUEWARE_RFC_CHAN_CLOSED_IND,cid=%04x,reason:%d",param_1,uVar5,param_2[4]);
    return;
  }
  if (cVar1 == '\x01') {
    reverse_bd_addr(param_2 + 2,auStack_28);
    uVar5 = bd_addr_to_str(auStack_28);
    cVar1 = param_2[8];
    uVar6 = little_endian_read_16(param_2,9);
    bw_debug(0,"%s:BLUEWARE_RFC_CONN_REQUEST_IND,addr=%s,dlci=%u,cid=0x%04x",param_1,uVar5,cVar1,
             uVar6);
    return;
  }
  return;
}
