// 功能：实现 __pthread_register_cancel_defer：初始化、分配或创建对象并建立所需关联；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier，操作全局量 LAB_420fd69e、LAB_420fd6ca，根据条件分支处理，包含循环遍历。
// 名称：__pthread_register_cancel_defer
// 地址：0x420fd67c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_register_cancel_defer(__pthread_unwind_buf_t *__buf)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar2 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar5 = *(int *)(iVar2 + -0x444);
  uVar4 = *(uint *)(iVar2 + -0x43c);
  __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0] = *(int *)(iVar2 + -0x440);
  __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[1] = iVar5;
  if (-1 < (int)(uVar4 << 0x1e)) {
LAB_420fd69e:
    __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[2] = (uVar4 & 3) >> 1;
    *(__pthread_unwind_buf_t **)(iVar2 + -0x440) = __buf;
    return;
  }
  puVar3 = (uint *)(iVar2 + -0x43c);
  uVar6 = uVar4;
  do {
    do {
      ExclusiveAccess(puVar3);
      uVar4 = *puVar3;
      if (uVar4 != uVar6) goto LAB_420fd6ca;
      bVar1 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar1);
    *puVar3 = uVar6 & 0xfffffffd;
    DataMemoryBarrier(0x1b);
LAB_420fd6ca:
    if (uVar6 == uVar4) goto LAB_420fd69e;
    uVar6 = uVar4;
  } while( true );
}
