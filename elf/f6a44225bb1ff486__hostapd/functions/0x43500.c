// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0002ebe2，使用字符串 "RSN: Flush PMKSA cache entry for %02x:%02x:%0…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00043500
// 地址：0x43500
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00043500(int param_1)

{
  int iVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x54c) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_1 + 0x54c) + 0x620), iVar1 == 0)) {
    return;
  }
  while (iVar2 = *(int *)(iVar1 + 0x200), iVar2 != 0) {
    FUN_000337a0(2,"RSN: Flush PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(iVar2 + 100),*(undefined1 *)(iVar2 + 0x65),
                 *(undefined1 *)(iVar2 + 0x66),*(undefined1 *)(iVar2 + 0x67),
                 *(undefined1 *)(iVar2 + 0x68),*(undefined1 *)(iVar2 + 0x69));
    FUN_0002ebe2(iVar1,*(undefined4 *)(iVar1 + 0x200));
  }
  return;
}
