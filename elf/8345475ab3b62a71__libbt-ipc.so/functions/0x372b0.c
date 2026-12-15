// 功能：校验 16 字节 UUID 后建立 RFCOMM/IAP 连接：匹配 IAP UUID 时发送 AT+IAPCONN=<地址>，与已连接 UUID 相同直接返回 0。
// 名称：BTRfcommMgr_connect
// 地址：0x372b0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BTRfcommMgr_connect(undefined4 param_1,void *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  bw_debug("[IF]\t","%s","BTRfcommMgr_connect",param_4,param_4);
  hexdump(&DAT_00096f00,param_2,param_3 & 0xffff);
  if (param_3 == 0x10) {
    iVar1 = memcmp(&DAT_00094e88,param_2,0x10);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = memcmp(&DAT_00094e9c,param_2,0x10);
    if (iVar1 == 0) {
      uVar2 = bd_addr_to_str(param_1);
      uVar3 = send_at_cmd("%s=%s","AT+IAPCONN",uVar2);
      return uVar3 >> 0x1f;
    }
  }
  return 1;
}
