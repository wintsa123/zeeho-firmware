// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033fae、FUN_000337a0、FUN_0006d7ec、FUN_0006d7a4，使用字符串 "Expired PTKSA cache entry for %02x:%02x:%02x:…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006d80c
// 地址：0x6d80c
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006d80c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_20 [2];

  if (param_1 != (undefined4 *)0x0) {
    FUN_00033fae(local_20);
    puVar1 = (undefined4 *)*param_1;
    puVar2 = *(undefined4 **)*param_1;
    while (param_1 != puVar1) {
      if ((int)puVar1[0x49] <= local_20[0]) {
        FUN_000337a0(2,"Expired PTKSA cache entry for %02x:%02x:%02x:%02x:%02x:%02x",
                     *(undefined1 *)(puVar1 + 0x4b),*(undefined1 *)((int)puVar1 + 0x12d),
                     *(undefined1 *)((int)puVar1 + 0x12e),*(undefined1 *)((int)puVar1 + 0x12f),
                     *(undefined1 *)(puVar1 + 0x4c),*(undefined1 *)((int)puVar1 + 0x131));
        FUN_0006d7ec(param_1 + 2,puVar1);
      }
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    }
    FUN_0006d7a4(param_1);
  }
  return;
}
