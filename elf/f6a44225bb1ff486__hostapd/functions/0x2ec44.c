// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033fae、FUN_000337a0、FUN_0002ebe2、FUN_0002eaec，使用字符串 "RSN: expired PMKSA cache entry for %02x:%02x:…"，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002ec44
// 地址：0x2ec44
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002ec44(int param_1)

{
  int iVar1;
  int local_18 [3];

  FUN_00033fae(local_18);
  while ((iVar1 = *(int *)(param_1 + 0x200), iVar1 != 0 && (*(int *)(iVar1 + 0x5c) <= local_18[0])))
  {
    FUN_000337a0(2,"RSN: expired PMKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                 *(undefined1 *)(iVar1 + 100),*(undefined1 *)(iVar1 + 0x65),
                 *(undefined1 *)(iVar1 + 0x66),*(undefined1 *)(iVar1 + 0x67),
                 *(undefined1 *)(iVar1 + 0x68),*(undefined1 *)(iVar1 + 0x69));
    FUN_0002ebe2(param_1,*(undefined4 *)(param_1 + 0x200));
  }
  FUN_0002eaec(param_1);
  return;
}
