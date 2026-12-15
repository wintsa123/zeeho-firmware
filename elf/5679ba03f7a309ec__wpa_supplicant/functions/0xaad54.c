// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024f92、FUN_000204c8、FUN_000aacf2、FUN_000aabfc，使用字符串 "RSN: expired PMKSA cache entry for %02x:%02x:…"，包含循环遍历，读写参数对象字段。
// 名称：FUN_000aad54
// 地址：0xaad54
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000aad54(int param_1)

{
  int iVar1;
  int local_18 [3];

  FUN_00024f92(local_18);
  while ((iVar1 = *(int *)(param_1 + 0x200), iVar1 != 0 && (*(int *)(iVar1 + 0x5c) <= local_18[0])))
  {
    FUN_000204c8(2,"RSN: expired PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(iVar1 + 100),*(undefined1 *)(iVar1 + 0x65),
                 *(undefined1 *)(iVar1 + 0x66),*(undefined1 *)(iVar1 + 0x67),
                 *(undefined1 *)(iVar1 + 0x68),*(undefined1 *)(iVar1 + 0x69));
    FUN_000aacf2(param_1,*(undefined4 *)(param_1 + 0x200));
  }
  FUN_000aabfc(param_1);
  return;
}
