// 功能：实现 store_usb_ctrl_reset：清理、释放相关资源或注销对象；调用 kstrtouint、printk、down、__wake_up、d，使用字符串 "store_usb_ctrl_reset: usb controller invalid "，根据条件分支处理，包含循环遍历。
// 名称：store_usb_ctrl_reset
// 地址：0x117a8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
store_usb_ctrl_reset(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint local_28;
  uint local_24;

  iVar4 = *(int *)(param_1 + 0x4c);
  iVar3 = *(int *)(param_1 + -0xc);
  local_28 = 1;
  iVar1 = kstrtouint(param_3,0,&local_28);
  if (iVar1 == 0) {
    if (iVar4 == 0) {
      printk("store_usb_ctrl_reset: usb controller invalid\n");
    }
    else {
      printk("Will reset usb controller val=%d\n",local_28);
      down(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
      uRamf080000c = 1 << (iVar3 + 7U & 0xff) | 1 << (iVar3 + 5U & 0xff);
      uRamf080000c = uRamf080000c | uRamf080000c << 0x10;
      if (local_28 == 1) {
        printk("%s wake usb ctrl\n","store_usb_ctrl_reset");
        **(uint **)(iVar4 + 0x138) = **(uint **)(iVar4 + 0x138) | 5;
        __wake_up(iVar4 + 0x130,1,1,0);
      }
      else if (local_28 - 3 < 0x1f1) {
        printk("ctrl reset %d..\n",local_28);
        uVar2 = local_28;
        if (param_1 != 0x10) {
          printk("reset usb host %d (1~)\n",*(undefined4 *)(param_1 + -0xc));
          DataSynchronizationBarrier(0xf);
          _DAT_f0800048 = 1 << (*(int *)(param_1 + -0xc) + 9U & 0xff) | _DAT_f0800048;
          DataSynchronizationBarrier(0xe);
          DataSynchronizationBarrier(0xe);
          local_24 = _DAT_f0800048;
          for (; uVar2 != 0; uVar2 = uVar2 - 1) {
            (*_dma_release_from_coherent)(0xccccb60);
          }
          _DAT_f0800048 = local_24 & ~(1 << (*(int *)(param_1 + -0xc) + 9U & 0xff));
          DataSynchronizationBarrier(0xe);
          local_24 = _DAT_f0800048;
        }
      }
      else if (500 < local_28) {
        printk("power reset %d ms \n",local_28);
        reset_usb_powerx(iVar4,local_28);
      }
      up(&usb_ic_reset_sem + (*(int *)(param_1 + -0xc) + -1) * 0xc);
    }
  }
  else {
    param_4 = 1;
  }
  return param_4;
}
