// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 DataSynchronizationBarrier、enableIRQinterrupts、ohci_restart、usb_root_hub_lost_power、disableIRQinterrupts，使用字符串 "controller won\'t resume "，并访问全局量 LAB_0001356a，根据条件分支处理。
// 名称：FUN_00013538
// 地址：0x13538
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00013538(uint *param_1,uint param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint extraout_r1;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  bVar1 = (byte)param_1[0x94];
  uVar6 = bVar1 & 1;
  *(byte *)(param_1 + 0x94) = bVar1 & 0xfe;
  uVar5 = *(uint *)(*param_1 + 4);
  DataSynchronizationBarrier(0xf);
  param_1[0x91] = uVar5;
  if ((uVar5 & 0x13c) != 0) {
    if (param_1[0x6f] == 2) {
      return 0;
    }
LAB_0001356a:
    if ((bVar1 & 1) == 0) {
      enableIRQinterrupts();
      uVar2 = ohci_restart(param_1);
      usb_root_hub_lost_power(param_1[-0x55]);
      disableIRQinterrupts();
      return uVar2;
    }
    return 0xfffffff0;
  }
  uVar3 = uVar5 & 0xc0;
  if (uVar3 != 0x40) {
    if (uVar3 != 0xc0) goto LAB_0001356a;
    uVar3 = *param_1;
    uVar5 = uVar5 & 0xffffff03 | 0x40;
    param_1[0x91] = uVar5;
    DataSynchronizationBarrier(0xe);
    *(uint *)(uVar3 + 4) = uVar5;
    uVar5 = *(uint *)(*param_1 + 4);
    DataSynchronizationBarrier(0xf);
  }
  if ((bVar1 & 1) == 0) {
    enableIRQinterrupts();
    msleep(0x21,param_2,uVar3,uVar5);
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(*param_1 + 4) & 0xc0) != 0x40) {
      dev_err(param_1[-0x62],"controller won\'t resume\n");
      disableIRQinterrupts();
      return 0xfffffff0;
    }
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x20) = uVar6;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x24) = uVar6;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x28) = uVar6;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x2c) = uVar6;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x1c) = uVar6;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x18) = param_1[2];
    uVar5 = param_1[0x93];
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0x34) = ~*(uint *)(*param_1 + 0x34) & 0x80000000 | param_1[0x93];
    param_2 = *param_1;
    DataSynchronizationBarrier(0xe);
    *(uint *)(param_2 + 0x40) = ((uVar5 & 0x3fff) * 9) / 10;
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 0x10) = 0x8000005a;
  if (param_1[3] != 0) {
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x10) = 4;
  }
  DataSynchronizationBarrier(0xe);
  *(undefined4 *)(*param_1 + 4) = 0x80;
  DataSynchronizationBarrier(0xf);
  if ((bVar1 & 1) == 0) {
    msleep(3,param_2,0x80,*(undefined4 *)(*param_1 + 4));
    param_2 = extraout_r1;
  }
  uVar5 = *param_1;
  uVar6 = param_1[0x91] & 0x200 | 0x83;
  param_1[0x91] = uVar6;
  DataSynchronizationBarrier(0xe);
  *(uint *)(uVar5 + 4) = uVar6;
  DataSynchronizationBarrier(0xf);
  if ((bVar1 & 1) == 0) {
    msleep(10,param_2,uVar5,*(undefined4 *)(*param_1 + 4));
    disableIRQinterrupts();
  }
  param_1[0x92] = jiffies + 0x1e;
  if (param_1[3] == 0) {
    uVar5 = 0;
    uVar6 = 0;
    uVar3 = param_1[5];
    if (param_1[5] != 0) {
      do {
        uVar5 = uVar3;
        uVar3 = *(uint *)(uVar5 + 0x1c);
      } while (uVar3 != 0);
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x20) = *(undefined4 *)(uVar5 + 0x10);
      uVar5 = 0x10;
      uVar6 = 2;
    }
    uVar3 = param_1[4];
    if (param_1[4] != 0) {
      do {
        uVar4 = uVar3;
        uVar3 = *(uint *)(uVar4 + 0x1c);
      } while (uVar3 != 0);
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*param_1 + 0x28) = *(undefined4 *)(uVar4 + 0x10);
      uVar5 = uVar5 | 0x20;
      uVar6 = uVar6 | 4;
    }
    if ((param_1[-0x51] == 0) && (param_1[-0x52] == 0)) {
      if (uVar5 == 0) goto LAB_00013636;
    }
    else {
      uVar5 = uVar5 | 0xc;
    }
    uVar3 = param_1[0x91];
    param_1[0x91] = uVar5 | uVar3;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 4) = uVar5 | uVar3;
    if (uVar6 != 0) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(*param_1 + 8) = uVar6;
    }
  }
  else {
    if ((param_1[-0x51] == 0) && (param_1[-0x52] == 0)) goto LAB_00013636;
    uVar5 = param_1[0x91];
    param_1[0x91] = uVar5 | 0xc;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 4) = uVar5 | 0xc;
  }
  DataSynchronizationBarrier(0xf);
LAB_00013636:
  param_1[0x6f] = 2;
  return 0;
}
