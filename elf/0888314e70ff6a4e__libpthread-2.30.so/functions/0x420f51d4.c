// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30、__libc_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420f51fe，根据条件分支处理。
// 名称：FUN_420f51d4
// 地址：0x420f51d4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420f51d4(int param_1)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;

  uVar2 = *(uint *)(param_1 + 0x84);
  puVar1 = (uint *)(param_1 + 0x84);
  if (-1 < (int)(uVar2 << 0x19)) {
    return;
  }
  do {
    do {
      ExclusiveAccess(puVar1);
      bVar3 = *puVar1 == uVar2;
      if (!bVar3) goto LAB_420f51fe;
      bVar3 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar3);
    *puVar1 = uVar2 & 0xffffffbf;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420f51fe:
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x218) = 1;
      uVar2 = FUN_420ffc30(param_1 + 0x218,0x81,1,0);
      if ((0xfffff000 < uVar2) && ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
      return;
    }
    uVar2 = *(uint *)(param_1 + 0x84);
    if (-1 < (int)(uVar2 << 0x19)) {
      return;
    }
  } while( true );
}
