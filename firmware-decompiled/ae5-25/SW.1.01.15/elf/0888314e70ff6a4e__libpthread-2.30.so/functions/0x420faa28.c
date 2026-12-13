// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：FUN_420faa28
// 地址：0x420faa28
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420faa28(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  bool bVar3;

  puVar1 = (uint *)(param_1 + 0x20);
  DataMemoryBarrier(0x1b);
  do {
    uVar2 = *(uint *)(param_1 + 0x20);
    do {
      ExclusiveAccess(puVar1);
      bVar3 = *puVar1 == uVar2;
      if (!bVar3) goto LAB_420faa4e;
      bVar3 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar3);
    *puVar1 = uVar2 & 0xfffffffc;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420faa4e:
    if (bVar3) {
      if ((((uVar2 & 3) == 2) &&
          (uVar2 = FUN_420ffc30(puVar1,param_2 ^ 0x81,1,0,param_4), 0xfffff000 < uVar2)) &&
         ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
        __libc_fatal("The futex facility returned an unexpected error code.\n");
      }
      return;
    }
  } while( true );
}
