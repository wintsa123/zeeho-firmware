// 功能：实现 __pthread_unregister_cancel_restore：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、__pthread_unwind，操作全局量 LAB_420fd714、LAB_420fd74a，根据条件分支处理，包含循环遍历。
// 名称：__pthread_unregister_cancel_restore
// 地址：0x420fd6d4
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void __pthread_unregister_cancel_restore(__pthread_unwind_buf_t *__buf)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar2 = __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[2];
  *(int *)(iVar4 + -0x440) = __buf[6].__cancel_jmp_buf[0].__cancel_jmp_buf[0];
  if ((iVar2 == 0) || ((int)(*(uint *)(iVar4 + -0x43c) << 0x1e) < 0)) {
    return;
  }
  puVar5 = (uint *)(iVar4 + -0x43c);
  uVar3 = *(uint *)(iVar4 + -0x43c);
  do {
    do {
      ExclusiveAccess(puVar5);
      uVar1 = *puVar5;
      if (uVar1 != uVar3) goto LAB_420fd714;
      bVar6 = (bool)hasExclusiveAccess(puVar5);
    } while (!bVar6);
    *puVar5 = uVar3 | 2;
    DataMemoryBarrier(0x1b);
LAB_420fd714:
    if (uVar3 == uVar1) {
      if ((*(uint *)(iVar4 + -0x43c) & 0xffffffb9) != 8) {
        return;
      }
      *(undefined4 *)(iVar4 + -0x2a0) = 0xffffffff;
      do {
        do {
          ExclusiveAccess(puVar5);
          bVar6 = *puVar5 == *puVar5;
          if (!bVar6) goto LAB_420fd74a;
          bVar6 = (bool)hasExclusiveAccess(puVar5);
        } while (!bVar6);
        *puVar5 = *puVar5 | 0x10;
        DataMemoryBarrier(0x1b);
        bVar6 = true;
LAB_420fd74a:
        if (bVar6) {
                    /* WARNING: Subroutine does not return */
          __pthread_unwind(*(undefined4 *)(iVar4 + -0x440));
        }
      } while( true );
    }
    uVar3 = uVar1;
  } while( true );
}
