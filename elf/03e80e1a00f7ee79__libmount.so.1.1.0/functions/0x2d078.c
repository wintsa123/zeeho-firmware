// 功能：实现 mnt_context_finalize_mount：中止执行流程或报告断言失败；调用 __assert_fail、FUN_00028748、FUN_00029840，使用字符串 "cxt"，根据条件分支处理，读写参数对象字段。
// 名称：mnt_context_finalize_mount
// 地址：0x2d078
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_finalize_mount(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_mount.c",0x499,"mnt_context_finalize_mount");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_mount.c",0x49a,"mnt_context_finalize_mount");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_mount.c",0x49b,
                  "mnt_context_finalize_mount");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_PREPARED)","libmount/src/context_mount.c",0x49c,
                  "mnt_context_finalize_mount");
  }
  iVar1 = FUN_00028748();
  if (iVar1 == 0) {
    FUN_00029840(param_1);
    return;
  }
  return;
}
