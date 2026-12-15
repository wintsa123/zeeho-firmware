// 功能：实现 io_watchdog_func：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、dev_err、usb_hc_died、FUN_00012988，使用字符串 "HcDoneHead not written back; disabled "，并访问全局量 LAB_00012a5c，根据条件分支处理。
// 名称：io_watchdog_func
// 地址：0x12a38
// 组件：ohci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void io_watchdog_func(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;

  disableIRQinterrupts();
  DataSynchronizationBarrier(0xf);
  if ((*(uint *)(*param_1 + 0xc) & 2) == 0) {
    bVar2 = false;
    if (param_1[0x97] != param_1[0x98]) goto LAB_00012a5c;
    bVar2 = true;
    if (param_1[0x99] == 0) goto LAB_00012a5c;
    dev_err(param_1[-0x62],"HcDoneHead not written back; disabled\n",param_1[0x97],param_1[0x99],
            param_4);
LAB_00012bc0:
    usb_hc_died(param_1 + -0x62);
    FUN_00012988(param_1);
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 0x14) = 0xffffffff;
    DataSynchronizationBarrier(0xe);
    *(undefined4 *)(*param_1 + 8) = 1;
    DataSynchronizationBarrier(0xf);
    (*_dma_release_from_coherent)(0x20c498);
    DataSynchronizationBarrier(0xe);
    *(int *)(*param_1 + 0x34) = param_1[0x93];
    param_1[0x6f] = 0;
  }
  else {
    bVar2 = false;
LAB_00012a5c:
    for (piVar6 = (int *)param_1[0x6d]; param_1 + 0x6d != piVar6; piVar6 = (int *)*piVar6) {
      piVar4 = (int *)piVar6[6];
      if (piVar4 == (int *)0x0) {
LAB_00012afc:
        piVar11 = piVar6 + -2;
        piVar9 = (int *)*piVar11;
        if (piVar11 == piVar9) {
          uVar3 = piVar6[-8] & 0xffffffe0;
LAB_00012b30:
          piVar4 = piVar6 + -0xe;
          piVar11 = (int *)0x0;
          goto LAB_00012a92;
        }
        piVar4 = (int *)0x0;
        do {
          piVar7 = piVar9 + -0xc;
          if (piVar9[-4] == 0) {
            uVar3 = piVar6[-8] & 0xffffffe0;
            if (piVar4 == (int *)0x0) goto LAB_00012b30;
            piVar11 = piVar4;
            goto LAB_00012a92;
          }
          piVar9 = (int *)*piVar9;
          piVar4 = piVar7;
        } while (piVar11 != piVar9);
        uVar3 = piVar6[-8] & 0xffffffe0;
        if (piVar7 == (int *)0x0) goto LAB_00012b30;
      }
      else {
        if (((bVar2) || (-1 < param_1[0x97] - piVar6[5])) && (piVar4[8] == 0)) {
          FUN_00010e28(param_1);
          piVar4 = (int *)piVar6[6];
          if (piVar4 == (int *)0x0) goto LAB_00012afc;
        }
        uVar3 = piVar6[-8] & 0xffffffe0;
        piVar11 = piVar4;
LAB_00012a92:
        piVar4 = (int *)piVar4[0xc];
        if (piVar6 + -2 != piVar4) {
          piVar9 = piVar11;
          do {
            piVar7 = piVar4 + -0xc;
            if (piVar4[-2] == uVar3) break;
            piVar4 = (int *)*piVar4;
            piVar9 = piVar7;
          } while (piVar6 + -2 != piVar4);
          if (piVar11 != piVar9) {
            iVar8 = param_1[0x97];
            piVar6[6] = (int)piVar9;
            piVar6[5] = iVar8 + 2;
          }
        }
      }
    }
    if ((int)((uint)*(byte *)(param_1 + 0x94) << 0x1e) < 0) {
      *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 4;
    }
    else {
      FUN_00012344(param_1);
    }
    if (param_1[0x6f] != 2) goto LAB_00012ae4;
    uVar1 = *(ushort *)(param_1[1] + 0x80);
    if ((param_1[0x96] == (uint)uVar1) && (0 < param_1[0x70])) {
      iVar8 = 0;
      iVar10 = 0;
      iVar5 = 0x54;
      do {
        uVar3 = *(uint *)(*param_1 + iVar5);
        DataSynchronizationBarrier(0xf);
        if (uVar3 == 0xffffffff) {
          param_1[0x6f] = 0;
        }
        else {
          if (param_1[0x95] << 0x1f < 0) {
            while ((uVar3 & 0xffe0fce0) != 0) {
              uVar3 = *(uint *)(*param_1 + iVar5);
              DataSynchronizationBarrier(0xf);
            }
          }
          if ((uVar3 & 6) == 2) {
            iVar10 = iVar10 + 1;
          }
        }
        iVar8 = iVar8 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar8 < param_1[0x70]);
      if (0 < iVar10) {
        dev_err(param_1[-0x62],"frame counter not updating; disabled\n",iVar5,param_1[0x70],param_4)
        ;
        goto LAB_00012bc0;
      }
    }
    if (param_1 + 0x6d != (int *)param_1[0x6d]) {
      param_1[0x98] = param_1[0x97];
      DataSynchronizationBarrier(0xf);
      param_1[0x99] = *(int *)(*param_1 + 0x30);
      mod_timer(param_1 + 0x9a,jiffies + 0x1c);
      param_1[0x96] = (uint)uVar1;
      return;
    }
  }
LAB_00012ae4:
  param_1[0x96] = -0x100;
  return;
}
