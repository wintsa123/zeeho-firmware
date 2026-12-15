// 功能：注册 BLE GATT UUID：把 UUID 字节打印并按 hex2str 转字符串后发送 AT+GATTUUID=<uuidstr>。
// 名称：BleGattMgr_regGattUuid
// 地址：0x37d80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BleGattMgr_regGattUuid(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined1 auStack_a0 [132];

  if (0 < (int)param_3) {
    pbVar2 = (byte *)(param_2 + -1);
    pbVar3 = pbVar2 + param_3;
    do {
      pbVar2 = pbVar2 + 1;
      printf("0x%02x ",(uint)*pbVar2);
    } while (pbVar2 != pbVar3);
  }
  puts("\r");
  hex2str(param_2,auStack_a0,param_3 & 0xffff);
  bw_debug("[IF]\t","%s isCenter %d, uuidstr %s, sdUuidLen %d ","BleGattMgr_regGattUuid",param_1,
           auStack_a0,param_3);
  uVar1 = send_at_cmd("%s=%s","AT+GATTUUID",auStack_a0);
  return uVar1 >> 0x1f;
}
