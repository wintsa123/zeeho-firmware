// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、DataSynchronizationBarrier、printk、FUN_00010320、memset，使用字符串 "SPSDC [DEBUG] %s cmd %d with data %p error! "，并访问全局量 LAB_000103d8，根据条件分支处理。
// 名称：FUN_000103a8
// 地址：0x103a8
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00010472) */

int FUN_000103a8(int *param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined1 auStack_54 [16];
  undefined4 local_44;

  piVar9 = *(int **)(param_2 + 4);
  iVar6 = *(int *)(param_2 + 8);
  uVar7 = *(uint *)(*param_1 + 0xd0);
  DataSynchronizationBarrier(0xf);
  if ((uVar7 & 0x2000) == 0) {
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x10) = 0;
      *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 8) * *(int *)(iVar6 + 0xc);
      iVar8 = 0;
      iVar6 = 0;
      goto LAB_000103d8;
    }
  }
  else {
    if ((3 < _LANCHOR0) &&
       (printk("SPSDC [DEBUG] %s cmd %d with data %p error!\n","spsdc_check_error",*piVar9,iVar6),
       3 < _LANCHOR0)) {
      printk("SPSDC [DEBUG] %s sd_state: 0x%08x\n","spsdc_check_error",uVar7);
    }
    uVar7 = *(uint *)(*param_1 + 0xcc);
    DataSynchronizationBarrier(0xf);
    if (4 < _LANCHOR0) {
      printk("SPSDC [VERBOSE] %s sd_status: 0x%08x\n","spsdc_check_error",uVar7);
    }
    uVar11 = *(uint *)(*param_1 + 0xdc);
    DataSynchronizationBarrier(0xf);
    *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xf8 | (byte)(uVar11 >> 0xc) & 7;
    uVar10 = *(uint *)(*param_1 + 0xe0);
    DataSynchronizationBarrier(0xf);
    bVar1 = *(byte *)(param_1 + 0x20);
    uVar5 = (uVar10 & 0xffff) >> 0xd;
    bVar3 = (byte)(uVar5 << 3);
    bVar2 = bVar1 & 199 | bVar3;
    *(byte *)(param_1 + 0x20) = bVar2;
    if ((uVar7 & 0x40) == 0) {
      iVar8 = 0;
      if ((uVar7 & 0x200) != 0) {
        iVar8 = -0x54;
        *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 199 | (byte)((uVar5 + 1 & 7) << 3);
      }
    }
    else {
      iVar8 = -0x6e;
      *(byte *)(param_1 + 0x20) = bVar1 & 0xc0 | bVar3 | bVar2 + 1 & 7;
    }
    if (iVar6 != 0) {
      if ((uVar7 & 0x180) == 0) {
        if ((uVar7 & 0x400) == 0) {
          if ((uVar7 & 0x800) != 0) {
            iVar8 = -0x54;
            *(byte *)(param_1 + 0x20) =
                 *(byte *)(param_1 + 0x20) & 199 |
                 (byte)((((*(byte *)(param_1 + 0x20) & 0x3f) >> 3) + 1 & 7) << 3);
          }
        }
        else {
          iVar8 = -0x54;
          *(byte *)(param_1 + 0x20) =
               *(byte *)(param_1 + 0x20) & 0xf8 | *(byte *)(param_1 + 0x20) + 1 & 7;
        }
      }
      else {
        iVar8 = -0x6e;
        *(byte *)(param_1 + 0x20) =
             *(byte *)(param_1 + 0x20) & 199 |
             (byte)((((*(byte *)(param_1 + 0x20) & 0x3f) >> 3) + 1 & 7) << 3);
      }
      *(int *)(iVar6 + 0x10) = iVar8;
      *(undefined4 *)(iVar6 + 0x18) = 0;
    }
    piVar9[8] = iVar8;
    if (param_1[0x1e] == 0) {
      piVar9[7] = 0x40;
    }
    FUN_00010320(param_1);
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0xdc) = uVar11 & 0xffff8fff | (*(byte *)(param_1 + 0x20) & 7) << 0xc;
    DataSynchronizationBarrier(0xe);
    *(uint *)(*param_1 + 0xe0) =
         uVar10 & 0xffff1fff | ((*(byte *)(param_1 + 0x20) & 0x3f) >> 3) << 0xd;
    if (3 < _LANCHOR0) {
      printk("SPSDC [DEBUG] timing info: rd delay %d, wr delay %d\n",
             (*(byte *)(param_1 + 0x20) & 0x3f) >> 3,*(byte *)(param_1 + 0x20) & 7);
    }
    if (iVar8 != 0) {
      iVar6 = iVar8;
      if (piVar9[7] == 0) {
        iVar6 = 0;
      }
      goto LAB_000103d8;
    }
  }
  iVar8 = 0;
  iVar6 = 0;
LAB_000103d8:
  param_1[0x1e] = iVar6;
  if (*piVar9 == 0x19 || *piVar9 == 0x12) {
    memset(auStack_54,0,0x2c);
    local_5c = 0xc;
    uStack_58 = 0;
    local_44 = 0x1d;
    FUN_00010248(param_1,&local_5c);
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    iVar6 = *param_1;
    *(uint *)(iVar6 + 0xb0) = *(uint *)(*param_1 + 0xb0) & 0xfffffffe;
    DataSynchronizationBarrier(0xf);
    DataSynchronizationBarrier(0xe);
    iVar4 = *param_1;
    *(uint *)(iVar4 + 200) = *(uint *)(iVar6 + 200) | 1;
    while (((DataSynchronizationBarrier(0xf), -1 < *(int *)(iVar4 + 0xd0) << 0x11 &&
            (DataSynchronizationBarrier(0xf), -1 < *(int *)(*param_1 + 0xd0) << 0x12)) &&
           (param_1[0x2a] == 0))) {
      iVar4 = *param_1;
    }
    DataSynchronizationBarrier(0xf);
    if (*(int *)(*param_1 + 0xd0) << 0x12 < 0) {
      FUN_00010320(param_1);
      return iVar8;
    }
  }
  return iVar8;
}
