// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_420ffc30，使用字符串 "The futex facility returned an unexpected err…"，并访问全局量 LAB_420fda6e，根据条件分支处理。
// 名称：FUN_420fda40
// 地址：0x420fda40
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420fda40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (param_1 << 0x1e < 0) {
    return;
  }
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar6 = (uint *)(iVar5 + -0x43c);
  uVar2 = *(uint *)(iVar5 + -0x43c);
  do {
    uVar4 = uVar2 & 0xfffffffd;
    do {
      ExclusiveAccess(puVar6);
      uVar3 = *puVar6;
      if (uVar3 != uVar2) goto LAB_420fda6e;
      bVar1 = (bool)hasExclusiveAccess(puVar6);
    } while (!bVar1);
    *puVar6 = uVar4;
    DataMemoryBarrier(0x1b);
LAB_420fda6e:
    if (uVar2 == uVar3) {
      if ((uVar2 & 0xc) != 4) {
        return;
      }
      while (((uVar2 = FUN_420ffc30(puVar6,0x80,uVar4,0,param_4), uVar2 < 0xfffff001 ||
              (uVar2 == 0xfffffff5)) || (uVar2 == 0xfffffffc))) {
        uVar4 = *(uint *)(iVar5 + -0x43c);
        if ((uVar4 & 0xc) != 4) {
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      __libc_fatal("The futex facility returned an unexpected error code.\n");
    }
    uVar2 = uVar3;
  } while( true );
}
