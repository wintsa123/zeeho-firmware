// 功能：功能未能确认；可见对 __assert_fail、mnt_fs_get_srcpath 的调用。
// 名称：FUN_0002ae94
// 地址：0x2ae94
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ae94(int param_1)

{
  FILE *param0;
  int iVar1;
  undefined4 uVar2;
  __pid_t param2;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context_loopdev.c",0x193,"mnt_context_delete_loopdev");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context_loopdev.c",0x194,"mnt_context_delete_loopdev");
  }
  iVar1 = mnt_fs_get_srcpath();
  if (iVar1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (-1 < *(int *)(param_1 + 0x3c)) {
      close(*(int *)(param_1 + 0x3c));
    }
    uVar2 = FUN_0003c058(iVar1);
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xfbffffff;
    param0 = stderr;
    if (DAT_00058808 << 0x12 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","LOOP");
      FUN_0002a078(param_1,"deleted [rc=%d]",uVar2);
      return uVar2;
    }
  }
  return uVar2;
}
