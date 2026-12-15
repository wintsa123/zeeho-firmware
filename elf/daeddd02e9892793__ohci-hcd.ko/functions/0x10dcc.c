// 功能：实现 ohci_irq_tasklet：处理相关业务逻辑；调用 DataSynchronizationBarrier、printk、complete，根据条件分支处理，读写参数对象字段。
// 名称：ohci_irq_tasklet
// 地址：0x10dcc
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

void ohci_irq_tasklet(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = *(undefined4 *)(param_1[0x62] + 0x54);
  DataSynchronizationBarrier(0xf);
  printk(&_LC29,*(int *)(*param_1 + -0xc) + -1,uVar2,*param_1,param_4);
  if ((param_1[0x5a] == 0) || ((char)param_1[0x50] == '\0')) {
    return;
  }
  printk(&_LC30,uVar2);
  iVar1 = *(int *)(param_1[0x5a] + 0x74);
  *(undefined1 *)(param_1 + 0x50) = 0;
  param_1[0x5a] = 0;
  *(undefined4 *)(iVar1 + 0xc) = 0xffffff7a;
  complete();
  return;
}
