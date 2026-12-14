// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30、__libc_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420f516e，根据条件分支处理。
// 名称：FUN_420f5118
// 地址：0x420f5118
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f5118(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;

  if (*(int *)(param_1 + 0x218) == -1) {
    piVar3 = (int *)(param_1 + 0x218);
    do {
      ExclusiveAccess(piVar3);
      bVar4 = *piVar3 == -1;
      if (!bVar4) goto LAB_420f516e;
      bVar4 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar4);
    *piVar3 = -2;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420f516e:
    if (bVar4) {
      do {
        uVar2 = FUN_420ffc30(piVar3,0x80,0xfffffffe,0,param_4);
        if (((0xfffff000 < uVar2) && (uVar2 != 0xfffffff5)) && (uVar2 != 0xfffffffc))
        goto LAB_420f51c6;
      } while (*(int *)(param_1 + 0x218) == -2);
    }
  }
  puVar1 = (uint *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x218) = 0;
  while (uVar2 = *(uint *)(param_1 + 0x84), -1 < (int)(uVar2 << 0x1b)) {
    do {
      ExclusiveAccess(puVar1);
      bVar4 = *puVar1 == uVar2;
      if (!bVar4) goto LAB_420f514e;
      bVar4 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar4);
    *puVar1 = uVar2 | 0x40;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420f514e:
    if (bVar4) {
      return;
    }
  }
  if ((uVar2 & 0x40) != 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x218) = 1;
  uVar2 = FUN_420ffc30(param_1 + 0x218,0x81,1,0,param_4);
  if (uVar2 < 0xfffff001) {
    return;
  }
  if ((uVar2 + 0x16 & 0xfffffff7) == 0) {
    return;
  }
LAB_420f51c6:
                    /* WARNING: Subroutine does not return */
  __libc_fatal("The futex facility returned an unexpected error code.\n");
}
