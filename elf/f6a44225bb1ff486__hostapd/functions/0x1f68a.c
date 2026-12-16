// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000337a0、FUN_0001f678、FUN_000338a0、FUN_0001f530，使用字符串 "%s: deinit bss %s"，并访问全局量 DAT_000889a4，根据条件分支处理。
// 名称：FUN_0001f68a
// 地址：0x1f68a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f68a(int param_1)

{
  undefined *puVar1;

  if (param_1 == 0) {
    return;
  }
  puVar1 = *(undefined **)(param_1 + 8);
  if (puVar1 == (undefined *)0x0) {
    puVar1 = &DAT_000889a4;
  }
  FUN_000337a0(2,"%s: deinit bss %s","hostapd_bss_deinit",puVar1);
  FUN_0001f678(param_1);
  FUN_000338a0(*(undefined4 *)(param_1 + 0x528),3,"AP-DISABLED ");
  FUN_0001f530(param_1);
  return;
}
