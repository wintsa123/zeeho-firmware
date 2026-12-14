// 功能：实现 pthread_exit：处理相关业务逻辑；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、__pthread_unwind，操作全局量 LAB_420f6b72，根据条件分支处理，包含循环遍历。
// 名称：pthread_exit
// 地址：0x420f6b44
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void pthread_exit(void *__retval)

{
  int iVar1;
  uint *puVar2;
  bool bVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar2 = (uint *)(iVar1 + -0x43c);
  *(void **)(iVar1 + -0x2a0) = __retval;
  do {
    do {
      ExclusiveAccess(puVar2);
      bVar3 = *puVar2 == *puVar2;
      if (!bVar3) goto LAB_420f6b72;
      bVar3 = (bool)hasExclusiveAccess(puVar2);
    } while (!bVar3);
    *puVar2 = *puVar2 | 0x10;
    DataMemoryBarrier(0x1b);
    bVar3 = true;
LAB_420f6b72:
    if (bVar3) {
                    /* WARNING: Subroutine does not return */
      __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
    }
  } while( true );
}
