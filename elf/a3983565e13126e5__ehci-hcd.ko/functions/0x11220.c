// 功能：实现 store_usb_disconnect_level：清理、释放相关资源或注销对象；调用 kstrtouint、printk、down、DataSynchronizationBarrier、up，根据条件分支处理，读写参数对象字段。
// 名称：store_usb_disconnect_level
// 地址：0x11220
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4
store_usb_disconnect_level(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint local_1c [2];

  iVar2 = *(int *)(param_1 + -0xc);
  iVar1 = kstrtouint(param_3,0,local_1c);
  if (iVar1 == 0) {
    printk(&_LC16,*(int *)(param_1 + -0xc) + -1,local_1c[0]);
    down(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
    uRamf080000c = 1 << (iVar2 + 5U & 0xff) | 1 << (iVar2 + 7U & 0xff);
    uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
    iVar1 = *(int *)(param_1 + -0xc);
    if (iVar1 + -1 < 2) {
      iVar1 = (iVar1 + 0x94) * 0x80;
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(iVar1 + -0xf7fffe4) = *(uint *)(iVar1 + -0xf7fffe4) & 0xffffffe0 | local_1c[0];
      iVar1 = *(int *)(param_1 + -0xc);
    }
    up(&usb_ic_reset_sem + (iVar1 + -1) * 0xc);
  }
  return param_4;
}
