// 功能：实现 mnt_context_umount：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、mnt_context_get_target、FUN_0002e300，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_context_umount
// 地址：0x30330
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_umount(int param_1)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  __pid_t param2;
  undefined4 uVar3;

  param0 = stderr;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_umount.c",0x45b,"mnt_context_umount");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x45c,"mnt_context_umount");
  }
  if (*(int *)(param_1 + 0x80) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_umount.c",0x45d,
                  "mnt_context_umount");
  }
  if (*(int *)(param_1 + 0x94) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_umount.c",0x45e,
                  "mnt_context_umount");
  }
  if (DAT_00058808 << 0x16 < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
    uVar3 = mnt_context_get_target(param_1);
    FUN_0002e300(param_1,"umount: %s",uVar3);
  }
  iVar1 = mnt_context_switch_target_ns(param_1);
  if (iVar1 != 0) {
    iVar2 = mnt_context_prepare_umount(param_1);
    if (((iVar2 == 0) && (iVar2 = FUN_00028748(param_1), iVar2 == 0)) &&
       (iVar2 = mnt_context_do_umount(param_1), iVar2 == 0)) {
      iVar2 = FUN_00029840(param_1);
    }
    iVar1 = mnt_context_switch_ns(param_1,iVar1);
    if (iVar1 != 0) {
      return iVar2;
    }
  }
  return -0x1391;
}
