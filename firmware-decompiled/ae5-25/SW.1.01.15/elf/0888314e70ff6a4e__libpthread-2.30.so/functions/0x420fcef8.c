// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30、__libc_fatal，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fcf82，根据条件分支处理。
// 名称：FUN_420fcef8
// 地址：0x420fcef8
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420fcef8(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  uVar3 = param_1[3];
  uVar2 = uVar3;
  if (uVar3 == 1) {
    do {
      do {
        ExclusiveAccess(param_1);
        bVar4 = *param_1 == *param_1;
        if (!bVar4) goto LAB_420fcf82;
        bVar4 = (bool)hasExclusiveAccess(param_1);
      } while (!bVar4);
      *param_1 = *param_1 & 0xfffffffe;
      DataMemoryBarrier(0x1b);
      bVar4 = true;
LAB_420fcf82:
    } while (!bVar4);
    uVar2 = param_1[3];
  }
  puVar1 = param_1 + 3;
  do {
    do {
      ExclusiveAccess(puVar1);
      bVar4 = *puVar1 == uVar2;
      if (!bVar4) goto LAB_420fcf1e;
      bVar4 = (bool)hasExclusiveAccess(puVar1);
    } while (!bVar4);
    *puVar1 = uVar2 - 1;
    DataMemoryBarrier(0x1b);
    bVar4 = true;
LAB_420fcf1e:
    if (bVar4) {
      if (uVar3 == 1 && 1 < uVar2) {
        do {
          uVar2 = *param_1;
          do {
            ExclusiveAccess(param_1);
            bVar4 = *param_1 == uVar2;
            if (!bVar4) goto LAB_420fcf4a;
            bVar4 = (bool)hasExclusiveAccess(param_1);
          } while (!bVar4);
          *param_1 = uVar2 | 1;
          DataMemoryBarrier(0x1b);
          bVar4 = true;
LAB_420fcf4a:
        } while (!bVar4);
        if (((uVar2 >> 1 != 0) &&
            (uVar2 = FUN_420ffc30(param_1,param_1[1] ^ 0x81,uVar2 >> 1,0,param_4),
            0xfffff000 < uVar2)) && ((uVar2 + 0x16 & 0xfffffff7) != 0)) {
                    /* WARNING: Subroutine does not return */
          __libc_fatal("The futex facility returned an unexpected error code.\n");
        }
      }
      return;
    }
    uVar2 = param_1[3];
  } while( true );
}
