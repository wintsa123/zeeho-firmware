// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_000aacf2，使用字符串 "RSN: Flush PMKSA cache entry for %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00095f38
// 地址：0x95f38
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00095f38(int param_1)

{
  int iVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x54c) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x54c) + 0xf8), iVar1 == 0)) {
    return;
  }
  while (iVar2 = *(int *)(iVar1 + 0x200), iVar2 != 0) {
    FUN_000204c8(2,"RSN: Flush PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(iVar2 + 100),*(undefined1 *)(iVar2 + 0x65),
                 *(undefined1 *)(iVar2 + 0x66),*(undefined1 *)(iVar2 + 0x67),
                 *(undefined1 *)(iVar2 + 0x68),*(undefined1 *)(iVar2 + 0x69));
    FUN_000aacf2(iVar1,*(undefined4 *)(iVar1 + 0x200));
  }
  return;
}
