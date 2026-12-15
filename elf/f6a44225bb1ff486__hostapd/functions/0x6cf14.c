// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0006ce54，使用字符串 "GAS: No response received for query to %02x:%…"，读写参数对象字段。
// 名称：FUN_0006cf14
// 地址：0x6cf14
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006cf14(undefined4 param_1,int param_2)

{
  FUN_000337a0(2,
               "GAS: No response received for query to %02x:%02x:%02x:%02x:%02x:%02x dialog token %u"
               ,*(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
               *(undefined1 *)(param_2 + 0x12));
  FUN_0006ce54(param_1,param_2,2);
  return;
}
