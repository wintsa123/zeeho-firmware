// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30、__libc_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fa9f2，根据条件分支处理。
// 名称：FUN_420fa9d0
// 地址：0x420fa9d0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420fa9d0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;

  puVar1 = (uint *)(param_1 + 0x24);
  do {
    uVar2 = *(uint *)(param_1 + 0x24);
    do {
      ExclusiveAccess(puVar1);
      bVar3 = *puVar1 == uVar2;
      if (!bVar3) goto LAB_420fa9f2;
      bVar3 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar3);
    *puVar1 = uVar2 - 8;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420fa9f2:
    if (bVar3) {
      if (((uVar2 >> 2 == 3) &&
          (uVar2 = FUN_420ffc30(puVar1,param_2 ^ 0x81,0x7fffffff,0,param_4), 0xfffff000 < uVar2)) &&
         ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
      return;
    }
  } while( true );
}
