// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020d64、indication、FUN_0008cf80，使用字符串 "MLME-DISASSOCIATE.indication(%02x:%02x:%02x:%…"，读写参数对象字段。
// 名称：FUN_0008d148
// 地址：0x8d148
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008d148(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_00020d64(param_1,(undefined1 *)(param_2 + 8),0x40,1,
               "MLME-DISASSOCIATE.indication(%02x:%02x:%02x:%02x:%02x:%02x, %d)",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd),param_3);
  FUN_0008cf80(param_1,param_2);
  return;
}
