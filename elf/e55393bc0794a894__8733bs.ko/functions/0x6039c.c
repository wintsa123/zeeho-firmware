// 功能：实现 sreset_start_adapter：初始化、分配或创建对象并建立所需关联；调用 printk、s、sreset_restore_network_status、mod_timer、netif_tx_wake_queue，使用字符串 "%s%sRTW: %s(%s) "，根据条件分支处理，包含循环遍历。
// 名称：sreset_start_adapter
// 地址：0x6039c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void sreset_start_adapter(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == 0) {
    return;
  }
  if (3 < rtw_drv_log_level) {
    printk("%s%sRTW: %s(%s)\n",&_LC0,&_LC0,"sreset_start_adapter",*(undefined4 *)(param_1 + 0x463c))
    ;
  }
  if ((*(uint *)(param_1 + 0x18) & 1) != 0) {
    sreset_restore_network_status(param_1);
  }
  mod_timer(*(int *)(param_1 + 0x14) + 0xd18,jiffies + 200);
  iVar3 = *(int *)(param_1 + 0x463c);
  if (*(int *)(iVar3 + 0x22c) != 0) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      netif_tx_wake_queue(*(int *)(iVar3 + 0x228) + iVar1);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x78;
    } while (uVar2 < *(uint *)(iVar3 + 0x22c));
  }
  return;
}
