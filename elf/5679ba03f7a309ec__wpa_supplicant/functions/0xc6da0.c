// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000c6bec，使用字符串 "GAS: No response received for query to %02x:%…"，读写参数对象字段。
// 名称：FUN_000c6da0
// 地址：0xc6da0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c6da0(undefined4 param_1,int param_2)

{
  FUN_000204c8(2,
               "GAS: No response received for query to %02x:%02x:%02x:%02x:%02x:%02x dialog token %u"
               ,*(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),
               *(undefined1 *)(param_2 + 0xe),*(undefined1 *)(param_2 + 0xf),
               *(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11),
               *(undefined1 *)(param_2 + 0x12));
  FUN_000c6bec(param_1,param_2,2);
  return;
}
