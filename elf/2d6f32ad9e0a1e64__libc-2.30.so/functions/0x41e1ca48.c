// 功能：实现 __resolv_context_get：中止执行流程或报告断言失败；调用 block、coprocessor_movefromRt、__assert_fail、FUN_41e1c8d0、FUN_41e1be74，使用字符串 "current->__from_res"，并访问全局量 LAB_41e1c9b4，根据条件分支处理。
// 名称：__resolv_context_get
// 地址：0x41e1ca48
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41e1c97e) */
/* WARNING: Removing unreachable block (ram,0x41e1c982) */
/* WARNING: Removing unreachable block (ram,0x41e1c986) */
/* WARNING: Removing unreachable block (ram,0x41e1c98a) */
/* WARNING: Removing unreachable block (ram,0x41e1c98e) */
/* WARNING: Removing unreachable block (ram,0x41e1ca12) */

undefined4 * __resolv_context_get(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)((undefined *)0x48 + iVar4) != 0) {
    iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    puVar1 = *(undefined4 **)((undefined *)0x48 + iVar4);
    if (*(char *)(puVar1 + 3) == '\0') {
                    /* WARNING: Subroutine does not return */
      __assert_fail("current->__from_res","resolv_context.c",0xa2,"context_reuse");
    }
    iVar4 = puVar1[2];
    puVar1[2] = iVar4 + 1;
    if (iVar4 + 1 == 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("current->__refcount > 0","resolv_context.c",0xa8,"context_reuse");
    }
    return puVar1;
  }
  iVar4 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  puVar1 = (undefined4 *)FUN_41e1c8d0(*(undefined4 *)((undefined *)0x4 + iVar4));
  if (puVar1 != (undefined4 *)0x0) {
    piVar5 = (int *)*puVar1;
    iVar4 = piVar5[2];
    if (-1 < iVar4 << 0x1f) {
      if (puVar1[1] != 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("ctx->conf == NULL","resolv_context.c",0x6e,"maybe_init");
      }
      iVar4 = FUN_41e1be74(piVar5,0);
      if (-1 < iVar4) {
        uVar2 = FUN_41e1cf30(*puVar1);
        puVar1[1] = uVar2;
        return puVar1;
      }
LAB_41e1c9b4:
      FUN_41e1c908(puVar1);
      return (undefined4 *)0x0;
    }
    if ((((-1 < iVar4 << 6) && (iVar3 = puVar1[1], iVar3 != 0)) && (iVar4 == *(int *)(iVar3 + 0x1c))
        ) && (((*piVar5 == *(int *)(iVar3 + 0x20) && (piVar5[1] == *(int *)(iVar3 + 0x24))) &&
              ((*(byte *)(piVar5 + 0x59) & 0xf) == *(uint *)(iVar3 + 0x28))))) {
      iVar4 = FUN_41e1cd84();
      if (iVar4 == 0) goto LAB_41e1c9b4;
      if (iVar4 == puVar1[1]) {
        FUN_41e1cecc(iVar4);
      }
      else {
        if (0 < piVar5[3]) {
          __res_iclose(piVar5,1);
        }
        iVar3 = FUN_41e1d274(*puVar1,iVar4);
        if (iVar3 != 0) {
          FUN_41e1cecc(puVar1[1]);
          puVar1[1] = iVar4;
        }
      }
    }
  }
  return puVar1;
}
