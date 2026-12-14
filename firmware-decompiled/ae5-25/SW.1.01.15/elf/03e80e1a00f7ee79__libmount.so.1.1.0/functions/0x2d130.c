// 功能：实现 mnt_context_mount：中止执行流程或报告断言失败；调用 __assert_fail、mnt_context_switch_target_ns、mnt_context_prepare_mount、FUN_00028748、mnt_context_do_mount，使用字符串 "cxt"，并访问全局量 DAT_00040518，根据条件分支处理。
// 名称：mnt_context_mount
// 地址：0x2d130
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_context_mount(int param_1)

{
  FILE *param0;
  int iVar1;
  int iVar2;
  int iVar3;
  __pid_t param2;
  uint local_2c [2];

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x4de,"mnt_context_mount");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_mount.c",0x4df,"mnt_context_mount");
  }
  if (*(int *)(param_1 + 0x80) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->helper_exec_status == 1","libmount/src/context_mount.c",0x4e0,
                  "mnt_context_mount");
  }
  if (*(int *)(param_1 + 0x94) != 1) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->syscall_status == 1","libmount/src/context_mount.c",0x4e1,
                  "mnt_context_mount");
  }
  iVar1 = mnt_context_switch_target_ns();
  if (iVar1 != 0) {
    iVar2 = mnt_context_prepare_mount(param_1);
    while( true ) {
      if (((iVar2 == 0) && (iVar2 = FUN_00028748(param_1), iVar2 == 0)) &&
         (iVar2 = mnt_context_do_mount(param_1), iVar2 == 0)) {
        iVar2 = FUN_00029840(param_1);
      }
      if ((((iVar2 != -0x1e) || (iVar3 = mnt_context_syscall_called(param_1), iVar3 != 0)) &&
          ((iVar3 = mnt_context_get_syscall_errno(param_1), iVar3 != 0x1e &&
           (iVar3 = mnt_context_get_syscall_errno(param_1), iVar3 != 0xd)))) &&
         (((iVar3 = mnt_context_get_syscall_errno(param_1), iVar3 != 0x10 ||
           (iVar3 = FUN_0002bf30(param_1), iVar3 == 0)) ||
          ((iVar3 = mnt_fs_get_fs_options(), iVar3 == 0 ||
           (iVar3 = mnt_optstr_get_option(iVar3,&DAT_00040518,0), iVar3 != 0)))))) break;
      local_2c[0] = 0;
      mnt_context_get_mflags(param_1,local_2c);
      if (((local_2c[0] & 0x1021) != 0) ||
         (iVar3 = mnt_context_is_rwonly_mount(param_1), param0 = stderr, iVar3 != 0)) break;
      if (*(int *)(param_1 + 0x74) << 2 < 0) {
                    /* WARNING: Subroutine does not return */
        __assert_fail("!(cxt->flags & MNT_FL_FORCED_RDONLY)","libmount/src/context_mount.c",0x503,
                      "mnt_context_mount");
      }
      if (DAT_00058808 << 0x16 < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
        FUN_0002b190(param_1,"write-protected source, trying RDONLY.");
      }
      mnt_context_reset_status(param_1);
      mnt_context_set_mflags(param_1,local_2c[0] | 1);
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x20000000;
      iVar2 = mnt_context_prepare_mount(param_1);
    }
    iVar1 = mnt_context_switch_ns(param_1,iVar1);
    if (iVar1 != 0) {
      return iVar2;
    }
  }
  return -0x1391;
}
