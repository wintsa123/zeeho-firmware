// 功能：实现 ohci_suspend：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、synchronize_irq、ohci_resume，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ohci_suspend
// 地址：0x13b24
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ohci_suspend(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  disableIRQinterrupts();
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*(int *)(param_1 + 0x188) + 0x14) = 0x80000000;
  DataSynchronizationBarrier(0xf);
  disableIRQinterrupts();
  uVar1 = *(uint *)(param_1 + 0xa8) & 0xfffffffe;
  *(uint *)(param_1 + 0xa8) = uVar1;
  synchronize_irq(*(undefined4 *)(param_1 + 0xb0),
                  (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                  (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                  uVar1,param_4);
  if ((param_2 == 0) || ((*(uint *)(param_1 + 0xa8) & 0x10) == 0)) {
    return 0;
  }
  ohci_resume(param_1,0);
  return 0xfffffff0;
}
