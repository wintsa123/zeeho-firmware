// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020d64、indication、FUN_0008cf80、FUN_0008c228，使用字符串 "MLME-REASSOCIATE.indication(%02x:%02x:%02x:%0…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008d0f0
// 地址：0x8d0f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008d0f0(undefined4 param_1,int param_2)

{
  FUN_00020d64(param_1,(undefined1 *)(param_2 + 8),0x40,1,
               "MLME-REASSOCIATE.indication(%02x:%02x:%02x:%02x:%02x:%02x)",
               *(undefined1 *)(param_2 + 8),*(undefined1 *)(param_2 + 9),
               *(undefined1 *)(param_2 + 10),*(undefined1 *)(param_2 + 0xb),
               *(undefined1 *)(param_2 + 0xc),*(undefined1 *)(param_2 + 0xd));
  if ((*(ushort *)(param_2 + 0x50) != 2) && (2 < *(ushort *)(param_2 + 0x50) - 4)) {
    FUN_0008cf80(param_1,param_2);
  }
  FUN_0008c228(param_1,param_2);
  return;
}
