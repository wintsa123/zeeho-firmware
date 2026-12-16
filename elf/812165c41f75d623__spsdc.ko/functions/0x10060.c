// 功能：实现 spsdc_irq：处理相关业务逻辑；调用 DataSynchronizationBarrier、disableIRQinterrupts、__tasklet_schedule、wake_up_process，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：spsdc_irq
// 地址：0x10060
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 spsdc_irq(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  byte in_Q;

  uVar3 = *(uint *)(*param_2 + 0xb0);
  DataSynchronizationBarrier(0xf);
  uVar4 = uVar3;
  if ((uVar3 & 3) == 3) {
    uVar4 = uVar3 & 0xfffffffa | 4;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_2 + 0xb0) = uVar4;
    disableIRQinterrupts();
    uVar2 = param_2[6];
    uVar1 = uVar2 | 1;
    param_2[6] = uVar1;
    iVar5 = uVar2 << 0x1f;
    if (-1 < iVar5) {
      __tasklet_schedule(param_2 + 5,uVar1,(uint)(in_Q | 0xc) << 0x1b,iVar5,param_4);
      uVar4 = uVar3;
    }
  }
  if ((uVar4 & 0x30) == 0x30) {
    iVar5 = param_2[10];
    (**(code **)(*(int *)(iVar5 + 0x144) + 0x18))(iVar5,0);
    *(undefined1 *)(iVar5 + 0x23c) = 1;
    if (*(int *)(iVar5 + 0x238) != 0) {
      wake_up_process();
      return 1;
    }
  }
  return 1;
}
