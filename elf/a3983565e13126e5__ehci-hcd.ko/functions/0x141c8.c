// 功能：实现 ehci_setup：处理相关业务逻辑；调用 block、DataSynchronizationBarrier、hrtimer_init、dma_pool_create、FUN_00010d04，使用字符串 "ehci_qtd"，并访问全局量 DAT_00000200，根据条件分支处理。
// 名称：ehci_setup
// 地址：0x141c8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000144e6) */

int ehci_setup(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  bool bVar12;
  int local_2c [2];

  piVar8 = param_1 + 0x62;
  DataSynchronizationBarrier(0xf);
  param_1[0x8c] = param_1[0x8b] + (*(uint *)param_1[0x8b] & 0xff);
  DataSynchronizationBarrier(0xf);
  param_1[0x8e] = *(int *)(param_1[0x8b] + 4);
  *(undefined1 *)((int)param_1 + 0x355) = 0x20;
  *(byte *)(param_1 + 0xd3) = *(byte *)(param_1 + 0xd3) | 0x80;
  hrtimer_init(param_1 + 0x7c,1,0);
  param_1[0x62] = 99;
  param_1[0x84] = (int)ehci_hrtimer_func;
  uVar7 = *(uint *)(param_1[0x8b] + 8);
  DataSynchronizationBarrier(0xf);
  uVar9 = uVar7 & 2;
  param_1[0xa4] = (int)(param_1 + 0xa3);
  param_1[0xae] = 100;
  param_1[0x9c] = 0x400;
  param_1[0x94] = (int)(param_1 + 0x94);
  param_1[0x95] = (int)(param_1 + 0x94);
  param_1[0x96] = (int)(param_1 + 0x96);
  param_1[0xa3] = (int)(param_1 + 0xa3);
  param_1[0xa5] = (int)(param_1 + 0xa5);
  param_1[0x97] = (int)(param_1 + 0x96);
  param_1[0xa6] = (int)(param_1 + 0xa5);
  param_1[0x9f] = (int)(param_1 + 0x9f);
  param_1[0xaf] = (int)(param_1 + 0xaf);
  param_1[0xa0] = (int)(param_1 + 0x9f);
  piVar5 = param_1 + 0xf6;
  param_1[0xb2] = (int)(param_1 + 0xb2);
  param_1[0xf7] = (int)piVar5;
  param_1[0xf6] = (int)piVar5;
  if (uVar9 != 0) {
    piVar5 = (int *)&DAT_00000200;
  }
  param_1[0xb0] = (int)(param_1 + 0xaf);
  param_1[0xb3] = (int)(param_1 + 0xb2);
  if (uVar9 != 0) {
    param_1[0x9c] = (int)piVar5;
  }
  iVar1 = dma_pool_create("ehci_qtd",*param_1,0x60,0x20,0x1000);
  param_1[0xcb] = iVar1;
  if (iVar1 == 0) goto LAB_0001454c;
  iVar1 = dma_pool_create("ehci_qh",*param_1,0x60,0x20,0x1000);
  param_1[0xca] = iVar1;
  if (iVar1 == 0) goto LAB_0001454c;
  iVar1 = FUN_00010d04(piVar8,0x24000c0);
  param_1[0x92] = iVar1;
  if (iVar1 == 0) goto LAB_0001454c;
  iVar1 = dma_pool_create("ehci_itd",*param_1,0xa0,0x20,0x1000);
  param_1[0xcc] = iVar1;
  if (iVar1 == 0) goto LAB_0001454c;
  iVar1 = dma_pool_create("ehci_sitd",*param_1,0x60,0x20,0x1000);
  param_1[0xcd] = iVar1;
  if (iVar1 == 0) goto LAB_0001454c;
  iVar1 = param_1[0x9c];
  iVar11 = *param_1;
  if ((iVar11 == 0) || (puVar10 = *(undefined4 **)(iVar11 + 0xf0), puVar10 == (undefined4 *)0x0)) {
    puVar10 = (undefined4 *)&arm_dma_ops;
  }
  iVar2 = dma_alloc_from_coherent(iVar11,iVar1 << 2,param_1 + 0x9e,local_2c);
  if (iVar2 == 0) {
    if ((code *)*puVar10 == (code *)0x0) {
      param_1[0x9d] = 0;
      goto LAB_0001454c;
    }
    local_2c[0] = (*(code *)*puVar10)(iVar11,iVar1 << 2,param_1 + 0x9e,0x24000c0,0);
  }
  param_1[0x9d] = local_2c[0];
  if (local_2c[0] == 0) goto LAB_0001454c;
  uVar6 = *(byte *)((int)param_1 + 0x34d) & 2;
  if ((*(byte *)((int)param_1 + 0x34d) & 2) == 0) {
    if (param_1[0x9c] != 0) {
      while( true ) {
        *(undefined4 *)(local_2c[0] + uVar6 * 4) = 1;
        uVar6 = uVar6 + 1;
        uVar3 = param_1[0x9c];
        if (uVar3 <= uVar6) break;
        local_2c[0] = param_1[0x9d];
      }
      goto LAB_000143d2;
    }
LAB_00014544:
    uVar3 = 0;
  }
  else {
    puVar10 = (undefined4 *)FUN_00010d04(piVar8,0x24000c0);
    param_1[0x93] = (int)puVar10;
    if (puVar10 == (undefined4 *)0x0) goto LAB_0001454c;
    puVar10 = (undefined4 *)*puVar10;
    *puVar10 = 1;
    puVar10[4] = 1;
    puVar10[5] = 1;
    *(undefined4 **)param_1[0x93] = puVar10;
    if (param_1[0x9c] == 0) goto LAB_00014544;
    uVar6 = 0;
    do {
      *(undefined4 *)(param_1[0x9d] + uVar6 * 4) = *(undefined4 *)(param_1[0x93] + 4);
      uVar6 = uVar6 + 1;
      uVar3 = param_1[0x9c];
    } while (uVar6 < uVar3);
LAB_000143d2:
    if (uVar3 >> 0x1e != 0) {
      param_1[0xa2] = 0;
      goto LAB_0001454c;
    }
  }
  iVar1 = __kmalloc(uVar3 << 2,0x24080c0);
  param_1[0xa2] = iVar1;
  if (iVar1 != 0) {
    if ((int)(uVar7 << 0x18) < 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = ((uVar7 & 0x7f) >> 4) + 2;
    }
    param_1[0xa1] = iVar1;
    *(undefined4 *)(param_1[0x92] + 8) = 0;
    puVar4 = *(uint **)param_1[0x92];
    uVar6 = ((undefined4 *)param_1[0x92])[1];
    puVar4[4] = 1;
    puVar4[6] = 0x40;
    *puVar4 = uVar6 & 0xffffffe0 | 2;
    puVar4[1] = 0x8000;
    uVar6 = DAT_0001a844;
    *(undefined1 *)(param_1[0x92] + 0x4c) = 1;
    if (uVar6 < 7) {
      uVar6 = 1 << (uVar6 + 0x10 & 0xff);
    }
    else {
      DAT_0001a844 = 0;
      uVar6 = 0x10000;
    }
    bVar12 = (int)(uVar7 << 0xd) < 0;
    if (bVar12) {
      uVar6 = uVar6 | 0x8000;
    }
    puVar4[5] = *(uint *)(*(int *)(param_1[0x92] + 0x1c) + 0x34);
    if (bVar12) {
      *(byte *)(param_1 + 0xd5) = *(byte *)(param_1 + 0xd5) | 4;
    }
    if (((int)(uVar7 << 0x1d) < 0) && (DAT_0001a848 != 0)) {
      if (2 < DAT_0001a848) {
        DAT_0001a848 = 3;
      }
      uVar6 = uVar6 | DAT_0001a848 << 8 | 0x800;
    }
    if (uVar9 != 0) {
      uVar6 = uVar6 & 0xfffffff3 | 4;
    }
    param_1[0xd2] = uVar6;
    if (-1 < *(int *)(param_1[0x27] + 0x10) << 0x1e) {
      param_1[4] = -1;
    }
    param_1[0x9a] = -1;
    iVar1 = FUN_00010608(piVar8);
    if (iVar1 == 0) {
      ehci_reset();
      return 0;
    }
    FUN_00013228(piVar8);
    return iVar1;
  }
LAB_0001454c:
  FUN_00013228(piVar8);
  return -0xc;
}
