// 功能：实现 ehci_bus_resume：处理相关业务逻辑；调用 msleep、disableIRQinterrupts、DataSynchronizationBarrier、enableIRQinterrupts、_set_bit，操作全局量 LAB_000129e0、LAB_000129aa，根据条件分支处理，包含循环遍历。
// 名称：ehci_bus_resume
// 地址：0x12694
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ehci_bus_resume(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  uint local_28;
  undefined1 auStack_24 [8];

  local_28 = 0;
  if (jiffies - *(int *)(param_1 + 0x33c) < 0) {
    msleep(5);
  }
  disableIRQinterrupts();
  if ((-1 < *(int *)(param_1 + 0xa8) << 0x1f) ||
     ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1a) < 0)) goto LAB_000129e0;
  DataSynchronizationBarrier(0xf);
  if ((*(byte *)(param_1 + 0x34d) & 0x20) == 0) {
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x230) + 8) = *(byte *)(param_1 + 0x34d) & 0x20;
    if ((*(byte *)(param_1 + 0x34d) & 0x20) != 0) goto LAB_000129aa;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*(int *)(param_1 + 0x230) + 0x10) = *(byte *)(param_1 + 0x34d) & 0x20;
    if ((int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a) < 0) goto LAB_000129aa;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0x230) + 0x14) = *(undefined4 *)(param_1 + 0x278);
    if ((int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a) < 0) goto LAB_000129aa;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*(int *)(param_1 + 0x230) + 0x18) =
         *(undefined4 *)(*(int *)(param_1 + 0x248) + 4);
    uVar3 = *(uint *)(param_1 + 0x348) | 1;
    *(uint *)(param_1 + 0x348) = uVar3;
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      **(uint **)(param_1 + 0x230) = uVar3;
    }
  }
  else {
LAB_000129aa:
    *(uint *)(param_1 + 0x348) = *(uint *)(param_1 + 0x348) | 1;
  }
  *(undefined4 *)(param_1 + 0x23c) = 2;
  iVar4 = ((*(uint *)(param_1 + 0x238) & 0xf) + 0x10) * 4;
  do {
    if (iVar4 == 0x40) goto LAB_00012782;
    puVar1 = (uint *)(*(int *)(param_1 + 0x230) + iVar4);
    DataSynchronizationBarrier(0xf);
    iVar4 = iVar4 + -4;
  } while ((*puVar1 & 0xc4) != 4);
  enableIRQinterrupts();
  msleep(8);
  disableIRQinterrupts();
LAB_00012782:
  if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1a) < 0) goto LAB_000129e0;
  if ((*(int *)(param_1 + 0x310) != 0) && ((int)((uint)*(byte *)(param_1 + 0x354) << 0x1e) < 0)) {
    uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
    while (uVar3 != 0) {
      uVar3 = uVar3 - 1;
      if ((int)((*(uint *)(param_1 + 0x310) >> (uVar3 & 0xff)) << 0x1f) < 0) {
        puVar1 = (uint *)(uVar3 * 4 + 0x84 + *(int *)(param_1 + 0x230));
        DataSynchronizationBarrier(0xf);
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
          DataSynchronizationBarrier(0xe);
          *puVar1 = *puVar1 & 0xffbfffff;
        }
      }
    }
    enableIRQinterrupts();
    msleep(5);
    disableIRQinterrupts();
    if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1a) < 0) goto LAB_000129e0;
  }
  uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
  if (uVar3 == 0) {
    if (local_28 != 0) goto LAB_000129cc;
  }
  else {
    iVar4 = (uVar3 + 0x10) * 4;
    do {
      uVar3 = uVar3 - 1;
      uVar2 = *(uint *)(*(int *)(param_1 + 0x230) + iVar4);
      DataSynchronizationBarrier(0xf);
      uVar5 = uVar2 & 0xff8fffd5;
      if (((int)((*(uint *)(param_1 + 0x310) >> (uVar3 & 0xff)) << 0x1f) < 0) &&
         ((int)(uVar2 << 0x18) < 0)) {
        uVar5 = uVar5 | 0x40;
        _set_bit(uVar3,&local_28);
      }
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
        DataSynchronizationBarrier(0xe);
        *(uint *)(*(int *)(param_1 + 0x230) + iVar4) = uVar5;
      }
      iVar4 = iVar4 + -4;
    } while (uVar3 != 0);
    if (local_28 != 0) {
LAB_000129cc:
      enableIRQinterrupts();
      msleep(0x28);
      disableIRQinterrupts();
      if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1a) < 0) goto LAB_000129e0;
    }
    uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
    if (uVar3 != 0) {
      iVar4 = (uVar3 + 0x10) * 4;
      do {
        uVar3 = uVar3 - 1;
        DataSynchronizationBarrier(0xf);
        if (((int)((local_28 >> (uVar3 & 0xff)) << 0x1f) < 0) &&
           (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a))) {
          DataSynchronizationBarrier(0xe);
          *(uint *)(*(int *)(param_1 + 0x230) + iVar4) =
               *(uint *)(*(int *)(param_1 + 0x230) + iVar4) & 0xffffff15;
        }
        iVar4 = iVar4 + -4;
      } while (uVar3 != 0);
    }
  }
  *(int *)(param_1 + 0x33c) = jiffies + 1;
  enableIRQinterrupts();
  if ((*(int *)(param_1 + 0x318) != 0) &&
     (iVar4 = usb_for_each_dev(0,persist_enabled_on_companion), iVar4 != 0)) {
    uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
    while (uVar3 != 0) {
      while( true ) {
        uVar3 = uVar3 - 1;
        if ((-1 < (int)((*(uint *)(param_1 + 0x318) >> (uVar3 & 0xff)) << 0x1f)) ||
           (DataSynchronizationBarrier(0xf),
           *(int *)(uVar3 * 4 + 0x44 + *(int *)(param_1 + 0x230)) << 0x13 < 0)) break;
        FUN_000101e4(param_1 + 0x188,uVar3,1);
        if (uVar3 == 0) goto LAB_00012900;
      }
    }
LAB_00012900:
    msleep(0x14);
    disableIRQinterrupts();
    uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
joined_r0x00012916:
    uVar2 = uVar3;
    if (uVar3 != 0) {
      while( true ) {
        uVar3 = uVar2 - 1;
        if (-1 < (int)((*(uint *)(param_1 + 0x318) >> (uVar3 & 0xff)) << 0x1f)) break;
        puVar1 = (uint *)(uVar3 * 4 + 0x44 + *(int *)(param_1 + 0x230));
        uVar5 = *puVar1;
        DataSynchronizationBarrier(0xf);
        if ((uVar5 & 0x2000) != 0) {
          _clear_bit(uVar3,param_1 + 0x318);
          break;
        }
        if ((*(uint *)(param_1 + 0x314) >> (uVar3 & 0xff) & 1) == 0) {
          enableIRQinterrupts();
          ehci_hub_control(param_1,0x2303,4,uVar2 & 0xffff,0,0);
          disableIRQinterrupts();
          break;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a) < 0) break;
        DataSynchronizationBarrier(0xe);
        *puVar1 = uVar5 & 0xffffffd1;
        uVar2 = uVar3;
        if (uVar3 == 0) goto LAB_00012968;
      }
      goto joined_r0x00012916;
    }
LAB_00012968:
    enableIRQinterrupts();
    if (*(int *)(param_1 + 0x318) != 0) {
      msleep(0x5a);
      disableIRQinterrupts();
      uVar3 = *(uint *)(param_1 + 0x238) & 0xf;
      uVar2 = uVar3 - 1;
      if (uVar3 != 0) {
        do {
          while (-1 < (int)((*(uint *)(param_1 + 0x318) >> (uVar2 & 0xff)) << 0x1f)) {
LAB_00012a24:
            bVar6 = uVar2 == 0;
            uVar2 = uVar2 - 1;
            if (bVar6) goto LAB_00012a78;
          }
          enableIRQinterrupts();
          ehci_hub_control(param_1,0xa300,0,uVar2 + 1 & 0xffff,auStack_24,4);
          disableIRQinterrupts();
          puVar1 = (uint *)(uVar2 * 4 + 0x44 + *(int *)(param_1 + 0x230));
          uVar3 = *puVar1;
          DataSynchronizationBarrier(0xf);
          if (-1 < (int)(uVar3 << 0x12)) {
            if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
              DataSynchronizationBarrier(0xe);
              *puVar1 = uVar3 & 0xffffffd1;
            }
            goto LAB_00012a24;
          }
          if ((int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a) < 0) goto LAB_00012a24;
          DataSynchronizationBarrier(0xe);
          *puVar1 = uVar3 & 0xffffffd5 | 2;
          bVar6 = uVar2 != 0;
          uVar2 = uVar2 - 1;
        } while (bVar6);
      }
LAB_00012a78:
      *(undefined4 *)(param_1 + 0x318) = 0;
      enableIRQinterrupts();
    }
  }
  disableIRQinterrupts();
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x240) << 0x1a)) {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(*(int *)(param_1 + 0x230) + 8) = 0x37;
    }
    DataSynchronizationBarrier(0xf);
    enableIRQinterrupts();
    return 0;
  }
LAB_000129e0:
  enableIRQinterrupts();
  return 0xffffff94;
}
