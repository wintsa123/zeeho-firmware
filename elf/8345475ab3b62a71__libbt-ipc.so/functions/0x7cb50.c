// 功能：取回待发送的厂商库请求：状态为 1 且操作码非零时，把全局缓冲区的负载复制给调用方并将状态置为 2。
// 名称：FUN_0007cb50
// 地址：0x7cb50
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0007cb50(void *param_1)

{
  if ((DAT_000d80b0 == 0) || (DAT_000d80b2 != '\x01')) {
    bw_debug(0,"%s invalid %x,stat :%d","bt_chipset_vnd_send_data");
    return;
  }
  memcpy(param_1,(void *)(DAT_000d80a8 + 8),(uint)*(ushort *)(DAT_000d80a8 + 2));
  DAT_000d80b2 = 2;
  return;
}
