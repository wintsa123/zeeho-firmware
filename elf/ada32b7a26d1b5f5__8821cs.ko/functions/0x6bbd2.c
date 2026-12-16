// 功能：实现 netdev_br_init：初始化、分配或创建对象并建立所需关联；调用 dev_get_by_name、printk、s、disableIRQinterrupts，使用字符串 "%s%sRTW: %s(%s) can\'t get bridge dev by name…"，根据条件分支处理，读写参数对象字段。
// 名称：netdev_br_init
// 地址：0x6bbd2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void netdev_br_init(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x480);
  if (*(int *)(*(int *)(iVar4 + 0x46a4) + 0x1f0) != 0) {
    iVar1 = dev_get_by_name(&init_net,&_LC45);
    if (iVar1 == 0) {
      if (3 < rtw_drv_log_level) {
        printk("%s%sRTW: %s(%s) can\'t get bridge dev by name \"%s\"\n",&_LC0,&_LC0,"netdev_br_init"
               ,param_1,&_LC45);
      }
    }
    else {
      puVar2 = *(undefined4 **)(iVar1 + 0x1d8);
      *(undefined4 *)(iVar4 + 0x4838) = *puVar2;
      *(undefined2 *)(iVar4 + 0x483c) = *(undefined2 *)(puVar2 + 1);
      disableIRQinterrupts();
      **(int **)(iVar1 + 0x29c) = **(int **)(iVar1 + 0x29c) + -1;
      if (3 < rtw_drv_log_level) {
        puVar3 = *(undefined1 **)(iVar1 + 0x1d8);
        printk("%s%sRTW: %s(%s) bind bridge dev %s(%02x:%02x:%02x:%02x:%02x:%02x)\n",&_LC0,&_LC0,
               "netdev_br_init",param_1,iVar1,*puVar3,puVar3[1],puVar3[2],puVar3[3],puVar3[4],
               puVar3[5]);
      }
    }
  }
  *(undefined4 *)(iVar4 + 0x4850) = 1;
  return;
}
