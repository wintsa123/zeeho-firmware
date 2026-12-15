// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mnt_context_is_nomtab、getpid、fprintf、FUN_000264f4，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00029840
// 地址：0x29840
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00029840(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  __pid_t _Var6;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x8d8,"mnt_context_update_tabs");
  }
  iVar2 = mnt_context_is_nomtab();
  pFVar1 = stderr;
  if (iVar2 != 0) {
    if (DAT_00058808 << 0x16 < 0) {
      _Var6 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
      FUN_000264f4(param_1,"don\'t update: NOMTAB flag");
      return 0;
    }
    return 0;
  }
  if ((*(int *)(param_1 + 0x5c) == 0) || (iVar2 = mnt_update_is_ready(), iVar2 == 0)) {
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var6 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
      FUN_000264f4(param_1,"don\'t update: no update prepared");
      return 0;
    }
    return 0;
  }
  iVar2 = mnt_context_switch_target_ns(param_1);
  if (iVar2 == 0) {
    return 0xffffec6f;
  }
  iVar3 = mnt_context_helper_executed(param_1);
  uVar5 = 0;
  if (((iVar3 == 0) || (iVar3 = mnt_context_get_helper_status(param_1), iVar3 != 0)) ||
     (iVar3 = FUN_00028698(param_1), iVar3 == 0)) {
    pFVar1 = stderr;
    if (*(int *)(param_1 + 0x78) != 0) {
      if (DAT_00058808 << 0x16 < 0) {
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
        FUN_000264f4(param_1,"don\'t update: external helper");
      }
      goto LAB_0002988a;
    }
  }
  else {
    iVar3 = FUN_00024034(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58));
    pFVar1 = stderr;
    if (iVar3 != 0) {
      if (DAT_00058808 << 0x16 < 0) {
        uVar5 = 0;
        _Var6 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
        FUN_000264f4(param_1,"don\'t update: error evaluate or already updated");
      }
      goto LAB_0002988a;
    }
  }
  if ((*(int *)(param_1 + 0x94) == 0) ||
     ((iVar3 = mnt_context_helper_executed(param_1), iVar3 != 0 &&
      (iVar3 = mnt_context_get_helper_status(param_1), iVar3 == 0)))) {
    uVar4 = mnt_update_get_mflags(*(undefined4 *)(param_1 + 0x5c));
    if ((int)((uVar4 ^ *(uint *)(param_1 + 0x40)) << 0x1f) < 0) {
      mnt_update_force_rdonly(*(undefined4 *)(param_1 + 0x5c),*(uint *)(param_1 + 0x40) & 1);
    }
    uVar5 = mnt_update_table(*(undefined4 *)(param_1 + 0x5c),*(undefined4 *)(param_1 + 0x58));
  }
  else {
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var6 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var6,"libmount","CXT");
      FUN_000264f4(param_1,"don\'t update: syscall/helper failed/not called");
    }
  }
LAB_0002988a:
  iVar2 = mnt_context_switch_ns(param_1,iVar2);
  if (iVar2 == 0) {
    return 0xffffec6f;
  }
  return uVar5;
}
