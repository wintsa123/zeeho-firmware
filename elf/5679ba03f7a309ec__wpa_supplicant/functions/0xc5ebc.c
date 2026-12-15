// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000c5e3c、FUN_000c5e88，使用字符串 "GAS: Response @%p timeout for %02x:%02x:%02x:…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c5ebc
// 地址：0xc5ebc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c5ebc(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
  }
  FUN_000204c8(2,
               "GAS: Response @%p timeout for %02x:%02x:%02x:%02x:%02x:%02x (dialog_token=%u freq=%d frag_id=%u sent=%lu/%lu) - drop pending data"
               ,param_1,*(undefined1 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 0x19),
               *(undefined1 *)(param_1 + 0x1a),*(undefined1 *)(param_1 + 0x1b),
               *(undefined1 *)(param_1 + 0x1c),*(undefined1 *)(param_1 + 0x1d),
               *(undefined1 *)(param_1 + 0x1e),*(undefined4 *)(param_1 + 0x14),
               *(undefined1 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),uVar1);
  (**(code **)(*(int *)(param_1 + 0x20) + 0x18))
            (*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x1c),*(undefined4 *)(param_1 + 0x10),0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  FUN_000c5e3c(param_1);
  FUN_000c5e88();
  return;
}
