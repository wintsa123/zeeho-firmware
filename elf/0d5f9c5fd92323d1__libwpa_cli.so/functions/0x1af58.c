// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 wpa_printf、free，使用字符串 "ELOOP: remaining socket: sock=%d eloop_data=%…"，包含循环遍历。
// 名称：FUN_0001af58
// 地址：0x1af58
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

void FUN_0001af58(int *param_1)

{
  void *__ptr;
  int iVar1;

  iVar1 = 0;
  while ((__ptr = (void *)param_1[1], iVar1 < *param_1 && (__ptr != (void *)0x0))) {
    wpa_printf(3,"ELOOP: remaining socket: sock=%d eloop_data=%p user_data=%p handler=%p",
               *(undefined4 *)((int)__ptr + iVar1 * 0x10),
               *(undefined4 *)((int)__ptr + iVar1 * 0x10 + 4),
               *(undefined4 *)((int)__ptr + iVar1 * 0x10 + 8),
               *(undefined4 *)((int)__ptr + iVar1 * 0x10 + 0xc));
    iVar1 = iVar1 + 1;
  }
  free(__ptr);
  return;
}
