// 功能：实现 ehci_suspend：处理相关业务逻辑；调用 msleep、FUN_00012a94、disableIRQinterrupts、DataSynchronizationBarrier、SCARRY4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ehci_suspend
// 地址：0x12d20
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ehci_suspend(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  char cVar5;
  bool bVar6;
  byte in_Q;

  cVar4 = '\x01';
  cVar5 = '\0';
  if (jiffies - *(int *)(param_1 + 0x33c) < 0) {
    msleep(10);
  }
  if ((~*(byte *)(*(int *)(param_1 + 0x34) + 0x280) & 1) == 0 && param_2 == 0) {
    FUN_00012a94(param_1 + 0x188,1);
  }
  disableIRQinterrupts();
  iVar1 = *(int *)(param_1 + 0x230);
  bVar3 = false;
  bVar6 = false;
  if ((*(byte *)(param_1 + 0x34d) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(iVar1 + 8) = *(byte *)(param_1 + 0x34d) & 0x20;
    uVar2 = *(uint *)(param_1 + 0x230);
    cVar4 = 0xfffffff7 < uVar2;
    cVar5 = SCARRY4(uVar2,8);
    bVar3 = (int)(uVar2 + 8) < 0;
    bVar6 = uVar2 == 0xfffffff8;
  }
  DataSynchronizationBarrier(0xf);
  disableIRQinterrupts();
  *(uint *)(param_1 + 0xa8) = *(uint *)(param_1 + 0xa8) & 0xfffffffe;
  enableIRQinterrupts();
  synchronize_irq(*(undefined4 *)(param_1 + 0xb0),iVar1,
                  (uint)(byte)(bVar3 << 4 | bVar6 << 3 | cVar4 << 2 | cVar5 << 1 | in_Q) << 0x1b);
  if ((param_2 == 0) || ((*(uint *)(param_1 + 0xa8) & 0x10) == 0)) {
    return 0;
  }
  ehci_resume(param_1,0);
  return 0xfffffff0;
}
