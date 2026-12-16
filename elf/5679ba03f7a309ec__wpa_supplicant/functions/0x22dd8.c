// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020a34，使用字符串 "QM: Wait time over for sending DSCP request -…"，读写参数对象字段。
// 名称：FUN_00022dd8
// 地址：0x22dd8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00022dd8(int param_1)

{
  FUN_000204c8(2,"QM: Wait time over for sending DSCP request - allow DSCP query");
  *(byte *)(param_1 + 0x10c7) = *(byte *)(param_1 + 0x10c7) & 0xfb;
  FUN_00020a34(param_1,3,"CTRL-EVENT-DSCP-POLICY request_wait end");
  return;
}
