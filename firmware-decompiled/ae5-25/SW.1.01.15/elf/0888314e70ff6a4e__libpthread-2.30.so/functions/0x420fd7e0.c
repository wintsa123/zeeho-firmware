// 功能：实现 _pthread_cleanup_pop_restore：清理、释放相关资源或注销对象；调用 coprocessor_movefromRt、ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、__pthread_unwind，操作全局量 LAB_420fd828、LAB_420fd7f2，根据条件分支处理，包含循环遍历。
// 名称：_pthread_cleanup_pop_restore
// 地址：0x420fd7e0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void _pthread_cleanup_pop_restore(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  iVar3 = param_1[2];
  *(undefined4 *)(iVar1 + -0x444) = param_1[3];
  if ((iVar3 != 0) && (-1 < (int)(*(uint *)(iVar1 + -0x43c) << 0x1e))) {
    puVar2 = (uint *)(iVar1 + -0x43c);
    uVar4 = *(uint *)(iVar1 + -0x43c);
    do {
      do {
        ExclusiveAccess(puVar2);
        uVar5 = *puVar2;
        if (uVar5 != uVar4) goto LAB_420fd828;
        bVar6 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar6);
      *puVar2 = uVar4 | 2;
      DataMemoryBarrier(0x1b);
LAB_420fd828:
      if (uVar4 == uVar5) goto code_r0x420fd82c;
      uVar4 = uVar5;
    } while( true );
  }
LAB_420fd7f2:
  if (param_2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x420fd7fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*param_1)(param_1[1]);
  return;
code_r0x420fd82c:
  if ((*(uint *)(iVar1 + -0x43c) & 0xffffffb9) == 8) {
    *(undefined4 *)(iVar1 + -0x2a0) = 0xffffffff;
    do {
      do {
        ExclusiveAccess(puVar2);
        bVar6 = *puVar2 == *puVar2;
        if (!bVar6) goto LAB_420fd85a;
        bVar6 = (bool)hasExclusiveAccess(puVar2);
      } while (!bVar6);
      *puVar2 = *puVar2 | 0x10;
      DataMemoryBarrier(0x1b);
      bVar6 = true;
LAB_420fd85a:
      if (bVar6) {
                    /* WARNING: Subroutine does not return */
        __pthread_unwind(*(undefined4 *)(iVar1 + -0x440));
      }
    } while( true );
  }
  goto LAB_420fd7f2;
}
