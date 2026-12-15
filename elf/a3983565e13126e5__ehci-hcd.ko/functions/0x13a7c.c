// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_00010d04、usb_calc_bus_time、LZCOUNT、FUN_000131f0、memcpy，操作全局量 LAB_00013a90、LAB_00013bd6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013a7c
// 地址：0x13a7c
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

int * FUN_00013a7c(int param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined2 uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  void *__dest;
  int *piVar12;
  int *__src;
  int iVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  uint local_34;
  int local_30;

  piVar11 = (int *)*param_5;
  piVar5 = param_3;
  if (piVar11 != (int *)0x0) goto LAB_00013a90;
  piVar11 = (int *)FUN_00010d04(param_1,0x2080020);
  iVar3 = *(int *)(param_2 + 0x28);
  if (piVar11 == (int *)0x0) {
    *param_5 = 0;
    return (int *)0x0;
  }
  uVar9 = *(uint *)(param_2 + 0x30);
  uVar16 = (uVar9 & 0x7ffff) >> 0xf;
  uVar7 = uVar9 >> 0x1e;
  uVar4 = uVar9 & 0x80;
  if (uVar4 == 0) {
    iVar13 = uVar16 + 0x82;
  }
  else {
    iVar13 = uVar16 + 0x72;
  }
  uVar16 = uVar9 >> 7 & 0xf00 | (uVar9 & 0x7fff) >> 8;
  iVar13 = *(int *)(iVar3 + iVar13 * 4);
  if (iVar13 == 0) {
    uVar15 = 0;
    local_34 = 0;
  }
  else {
    uVar15 = (uint)*(ushort *)(iVar13 + 4);
    local_34 = uVar15 & 0x7ff;
    if (0x400 < local_34) goto LAB_00013bd6;
  }
  puVar6 = *(undefined4 **)(iVar3 + 0x20);
  if (uVar7 == 1) {
    iVar3 = usb_calc_bus_time(3,uVar4,0,((uVar15 & 0x1fff) >> 0xb) * local_34 + local_34);
    *(undefined2 *)((int)piVar11 + 0x3e) = 29999;
    *(char *)((int)piVar11 + 0x42) = (char)((iVar3 + 999) / 1000);
    iVar3 = *(int *)(*(int *)(param_2 + 0x28) + 0x1c);
    if (iVar3 == 3) {
      uVar8 = 0;
      *(undefined1 *)((int)piVar11 + 0x43) = 0;
      *(undefined1 *)((int)piVar11 + 0x4f) = 0;
      uVar9 = *(uint *)(param_2 + 0x6c);
      if (uVar9 - 2 < 6) {
        *(undefined4 *)(param_2 + 0x6c) = 1;
      }
      else {
        iVar3 = *(int *)(param_1 + 0xe8);
        if ((uint)(iVar3 * 8) < uVar9) {
          uVar8 = (undefined2)iVar3;
          *(int *)(param_2 + 0x6c) = iVar3 << 3;
        }
        else {
          uVar8 = (undefined2)((uVar9 & 0x7ffff) >> 3);
        }
      }
      *(undefined2 *)(piVar11 + 0xf) = uVar8;
      uVar9 = *(uint *)(param_2 + 0x6c);
      if (0x3f < uVar9) {
        uVar9 = 0x40;
      }
      uVar10 = 1 << (*(byte *)(*(int *)(param_2 + 0x2c) + 6) - 1 & 0xff);
      if (uVar9 <= uVar10) {
        uVar10 = uVar9;
      }
      *(char *)(piVar11 + 0x11) = (char)uVar10;
      *(char *)((int)piVar11 + 0x45) = (char)((uVar10 & 0xff) >> 3);
    }
    else {
      iVar3 = usb_calc_bus_time(iVar3,uVar4,0,uVar15);
      *(char *)((int)piVar11 + 0x4f) = (char)(iVar3 / 0x1e848) + '\x01';
      cVar1 = *(char *)((int)piVar11 + 0x42);
      bVar2 = (byte)(uVar9 >> 0x1e);
      if (uVar4 == 0) {
        *(byte *)((int)piVar11 + 0x43) = bVar2;
        *(char *)((int)piVar11 + 0x42) = cVar1 + '\x01';
      }
      else {
        *(byte *)((int)piVar11 + 0x42) = bVar2;
        *(char *)((int)piVar11 + 0x43) = cVar1 + '\x01';
      }
      if (puVar6 == (undefined4 *)0x0) {
        local_30 = 0;
      }
      else {
        local_30 = puVar6[2];
      }
      iVar3 = usb_calc_bus_time(*(undefined4 *)(*(int *)(param_2 + 0x28) + 0x1c),uVar4,0,local_34);
      *(short *)(piVar11 + 0xe) = (short)((local_30 + iVar3 + 999) / 1000);
      uVar10 = *(uint *)(param_1 + 0xe8);
      uVar9 = *(uint *)(param_2 + 0x6c);
      if (uVar10 < *(uint *)(param_2 + 0x6c)) {
        *(uint *)(param_2 + 0x6c) = uVar10;
        uVar9 = uVar10;
      }
      *(short *)(piVar11 + 0xf) = (short)uVar9;
      uVar9 = (uint)*(byte *)(*(int *)(param_2 + 0x2c) + 6);
      if (7 < uVar9) {
        uVar9 = 8;
      }
      uVar10 = 0x80000000U >> LZCOUNT(uVar9);
      if (*(uint *)(param_2 + 0x6c) <= 0x80000000U >> LZCOUNT(uVar9)) {
        uVar10 = *(uint *)(param_2 + 0x6c);
      }
      *(char *)((int)piVar11 + 0x45) = (char)uVar10;
      *(char *)(piVar11 + 0x11) = (char)((uVar10 & 0xff) << 3);
    }
    piVar11[10] = *(int *)(param_2 + 0x28);
    piVar11[0xb] = *(int *)(param_2 + 0x2c);
    iVar3 = *(int *)(param_2 + 0x28);
    iVar13 = *(int *)(iVar3 + 0x1c);
    if (iVar13 == 2) goto LAB_00013c88;
    if (iVar13 != 3) goto LAB_00013bd2;
LAB_00013d60:
    uVar9 = ((int)uVar15 >> 0xb) * 0x40000000 + 0x40000000;
    uVar16 = (uVar15 & 0x7ff) << 0x10 | uVar16 | 0x2000;
  }
  else {
    piVar11[10] = iVar3;
    piVar11[0xb] = *(int *)(param_2 + 0x2c);
    iVar3 = *(int *)(param_2 + 0x28);
    iVar13 = *(int *)(iVar3 + 0x1c);
    if (iVar13 != 2) {
      if (iVar13 == 3) {
        if (uVar7 == 2) {
          uVar16 = uVar16 | 0x40406000;
          uVar9 = 0x40000000;
        }
        else {
          if (uVar7 != 3) goto LAB_00013d60;
          uVar9 = 0x40000000;
          uVar16 = (uVar15 & 0x7ff) << 0x10 | uVar16 | 0x40002000;
        }
        goto LAB_00013c2e;
      }
LAB_00013bd2:
      if (iVar13 != 1) {
LAB_00013bd6:
        FUN_000131f0(param_1,piVar11);
        *param_5 = 0;
        return (int *)0x0;
      }
      uVar16 = uVar16 | 0x1000;
    }
    if (uVar7 == 2) {
      uVar16 = uVar16 | 0x8004000;
    }
LAB_00013c88:
    uVar16 = uVar16 | uVar15 << 0x10;
    uVar9 = *(int *)(iVar3 + 0x24) << 0x17 | 0x40000000;
    if ((puVar6 != (undefined4 *)0x0) && ((int *)*puVar6 != *(int **)(param_1 + -0x154))) {
      uVar9 = uVar9 | *(int *)*puVar6 << 0x10;
    }
  }
LAB_00013c2e:
  iVar3 = *piVar11;
  *(undefined1 *)(piVar11 + 0x13) = 3;
  *(uint *)(iVar3 + 4) = uVar16;
  *(uint *)(iVar3 + 8) = uVar9;
  *(byte *)(piVar11 + 0x14) = *(byte *)(piVar11 + 0x14) & 0xfe | uVar4 == 0;
  iVar3 = *(int *)(param_2 + 0x28) + (uint)(uVar4 == 0) * 4;
  piVar5 = (int *)(1 << ((*(uint *)(param_2 + 0x30) & 0x7ffff) >> 0xf));
  *(uint *)(iVar3 + 0x28) = *(uint *)(iVar3 + 0x28) & ~(uint)piVar5 | (uint)piVar5;
  *param_5 = piVar11;
LAB_00013a90:
  if (param_3 == (int *)*param_3) {
    if ((param_4 == 0) && ((*(uint *)(param_2 + 0x30) & 0x7f00) == 0)) {
      *(uint *)(*piVar11 + 4) = *(uint *)(*piVar11 + 4) & 0xffffff80;
    }
  }
  else {
    piVar12 = (int *)*param_3;
    __src = piVar12 + -0xe;
    if (param_4 == 0) {
      uVar9 = *(uint *)(param_2 + 0x30);
      bVar17 = (uVar9 & 0x7f00) == 0;
      if (bVar17) {
        piVar5 = (int *)*piVar11;
        uVar9 = piVar5[1] & 0xffffff80;
      }
      if (bVar17) {
        piVar5[1] = uVar9;
      }
    }
    if (__src != (int *)0x0) {
      iVar13 = piVar12[-0xc];
      piVar12[-0xc] = 0x40;
      __dest = (void *)piVar11[7];
      uVar14 = *(undefined4 *)((int)__dest + 0x34);
      memcpy(__dest,__src,0x60);
      *(undefined4 *)((int)__dest + 0x34) = uVar14;
      iVar3 = *piVar12;
      piVar5 = (int *)piVar12[1];
      *(int **)(iVar3 + 4) = piVar5;
      *piVar5 = iVar3;
      *piVar12 = 0x100;
      piVar12[1] = 0x200;
      iVar3 = *param_3;
      *(int *)(iVar3 + 4) = (int)__dest + 0x38;
      *(int *)((int)__dest + 0x38) = iVar3;
      *(int **)((int)__dest + 0x3c) = param_3;
      *param_3 = (int)__dest + 0x38;
      if (param_3 != (int *)*param_3) {
        piVar5 = (int *)piVar11[4];
        iVar3 = *param_3;
        puVar6 = (undefined4 *)param_3[1];
        *(int **)(iVar3 + 4) = piVar5;
        *piVar5 = iVar3;
        *puVar6 = piVar11 + 3;
        piVar11[4] = (int)puVar6;
      }
      iVar3 = piVar12[-1];
      __memzero(__src,0x60);
      *piVar12 = (int)piVar12;
      piVar12[-1] = iVar3;
      piVar12[1] = (int)piVar12;
      piVar12[-0xc] = 0x40;
      piVar12[-0xe] = 1;
      piVar12[-0xd] = 1;
      piVar11[7] = (int)__src;
      *(int *)(piVar11[4] + -0x38) = piVar12[-1];
      DataSynchronizationBarrier(0xe);
      *(int *)((int)__dest + 8) = iVar13;
      *(int **)(param_2 + 4) = piVar11;
    }
  }
  return piVar11;
}
