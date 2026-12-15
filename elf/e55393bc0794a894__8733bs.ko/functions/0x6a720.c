// 功能：实现 netdev_open：初始化、分配或创建对象并建立所需关联；调用 printk、mutex_lock_interruptible、_netdev_open、mutex_unlock，使用字符串 "%s%sRTW: [WARN] %s %s failed, bInSuspend=%d…"，根据条件分支处理，读写参数对象字段。
// 名称：netdev_open
// 地址：0x6a720
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 netdev_open(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x480);
  if (*(char *)(*(int *)(iVar2 + 0x14) + 0xc2d) == '\x01') {
    if (rtw_drv_log_level < 4) {
      uVar1 = 0;
    }
    else {
      printk("%s%sRTW:  [WARN] %s %s  failed, bInSuspend=%d\n",&_LC0,&_LC0,
             *(undefined4 *)(iVar2 + 0x463c),"netdev_open",1);
      uVar1 = 0;
    }
  }
  else {
    mutex_lock_interruptible(*(int *)(iVar2 + 0x14) + 0xa0);
    uVar1 = _netdev_open(param_1);
    mutex_unlock(*(int *)(iVar2 + 0x14) + 0xa0);
  }
  return uVar1;
}
