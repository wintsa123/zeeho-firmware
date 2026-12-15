// 功能：实现 rtw_os_wake_queue_at_free_stainfo：清理、释放相关资源或注销对象；调用 netif_wake_subqueue，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：rtw_os_wake_queue_at_free_stainfo
// 地址：0x7a088
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_os_wake_queue_at_free_stainfo(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;

  piVar2 = (int *)(param_2 + -4);
  uVar1 = 0;
  do {
    piVar2 = piVar2 + 1;
    if ((*piVar2 != 0) &&
       ((*(char *)(param_1 + 0x2edb) == '\0' ||
        (*(int *)(*(int *)(param_1 + 0x1120) + uVar1 * 8 + 4) < 0x66)))) {
      netif_wake_subqueue(*(undefined4 *)(param_1 + 0x46a4),uVar1 & 0xffff);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != 4);
  return;
}
