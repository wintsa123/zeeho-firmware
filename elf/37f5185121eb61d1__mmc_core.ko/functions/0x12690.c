// 功能：实现 mmc_remove_card：清理、释放相关资源或注销对象；调用 mmc_remove_card_debugfs、printk、device_del、put_device，根据条件分支处理，读写参数对象字段。
// 名称：mmc_remove_card
// 地址：0x12690
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_remove_card(int *param_1)

{
  int iVar1;
  int iVar2;

  mmc_remove_card_debugfs();
  if (param_1[0x53] << 0x1f < 0) {
    iVar2 = *param_1;
    iVar1 = *(int *)(iVar2 + 0x34);
    if (*(int *)(iVar2 + 0x174) << 0x1b < 0) {
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
      }
      printk(&_LC26,iVar1);
    }
    else {
      if (iVar1 == 0) {
        iVar1 = *(int *)(iVar2 + 0x10);
      }
      printk(&_LC27,iVar1,param_1[0x51]);
    }
    device_del();
  }
  put_device(param_1 + 2);
  return;
}
