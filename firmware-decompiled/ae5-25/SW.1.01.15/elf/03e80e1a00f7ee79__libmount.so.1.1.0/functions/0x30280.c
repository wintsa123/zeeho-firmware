// 功能：功能未能确认；可见对 __assert_fail 的调用。
// 名称：mnt_context_finalize_umount
// 地址：0x30280
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void mnt_context_finalize_umount(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_umount.c",0x433,"mnt_context_finalize_umount");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_umount.c",0x434,"mnt_context_finalize_umount");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 7) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_PREPARED)","libmount/src/context_umount.c",0x435,
                  "mnt_context_finalize_umount");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_umount.c",0x436,
                  "mnt_context_finalize_umount");
  }
  iVar1 = FUN_00028748();
  if (iVar1 == 0) {
    FUN_00029840(param_1);
    return;
  }
  return;
}
