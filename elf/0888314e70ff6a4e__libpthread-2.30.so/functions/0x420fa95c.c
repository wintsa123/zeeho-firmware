// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30、__libc_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fa97e，根据条件分支处理。
// 名称：FUN_420fa95c
// 地址：0x420fa95c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420fa95c(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;

  puVar1 = (uint *)(param_1 + 0x10 + param_2 * 4);
  do {
    uVar2 = *puVar1;
    do {
      ExclusiveAccess(puVar1);
      bVar3 = *puVar1 == uVar2;
      if (!bVar3) goto LAB_420fa97e;
      bVar3 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar3);
    *puVar1 = uVar2 - 2;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420fa97e:
  } while (!bVar3);
  if (uVar2 == 3) {
    do {
      do {
        ExclusiveAccess(puVar1);
        bVar3 = *puVar1 == *puVar1;
        if (!bVar3) goto LAB_420fa9a2;
        bVar3 = (bool)hasExclusiveAccess(puVar1);
      } while (!bVar3);
      *puVar1 = *puVar1 & 0xfffffffe;
      DataMemoryBarrier(0x1b);
      bVar3 = true;
LAB_420fa9a2:
    } while (!bVar3);
    uVar2 = FUN_420ffc30(puVar1,param_3 ^ 0x81,0x7fffffff,0);
    if ((0xfffff000 < uVar2) && ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
  }
  return;
}
