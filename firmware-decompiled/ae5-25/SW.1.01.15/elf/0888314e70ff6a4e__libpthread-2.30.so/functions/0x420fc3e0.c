// 功能：功能未能确认；可见对 coprocessor_movefromRt、ExclusiveAccess 的调用。
// 名称：pthread_testcancel
// 地址：0x420fc3e0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void pthread_testcancel(void)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if ((*(uint *)(iVar1 + -0x43c) & 0xffffffb9) != 8) {
    return;
  }
  puVar2 = (uint *)(iVar1 + -0x43c);
  *(undefined4 *)(iVar1 + -0x2a0) = 0xffffffff;
  do {
    do {
      ExclusiveAccess(puVar2);
      bVar3 = *puVar2 == *puVar2;
      if (!bVar3) goto LAB_420fc420;
      bVar3 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar3);
    *puVar2 = *puVar2 | 0x10;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420fc420:
    if (bVar3) {
                    /* WARNING: Subroutine does not return */
      __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
    }
  } while( true );
}
