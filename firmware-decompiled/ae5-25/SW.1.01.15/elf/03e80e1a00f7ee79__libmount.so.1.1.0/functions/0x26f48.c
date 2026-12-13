// 功能：功能未能确认；可见对 __assert_fail、getpid 的调用。
// 名称：FUN_00026f48
// 地址：0x26f48
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00026f48(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int local_1c;

  pFVar1 = stderr;
  local_1c = 0;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x877,"mnt_context_merge_mflags");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
    FUN_000264f4(param_1,"merging mount flags");
  }
  iVar2 = mnt_context_get_mflags(param_1,&local_1c);
  if (iVar2 == 0) {
    *(int *)(param_1 + 0x40) = local_1c;
    local_1c = iVar2;
    iVar2 = mnt_context_get_user_mflags(param_1,&local_1c);
    if (iVar2 == 0) {
      iVar2 = DAT_00058808 << 0x16;
      *(int *)(param_1 + 0x48) = local_1c;
      pFVar1 = stderr;
      if (iVar2 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","CXT");
        FUN_000264f4(param_1,"final flags: VFS=%08lx user=%08lx",*(undefined4 *)(param_1 + 0x40),
                     *(undefined4 *)(param_1 + 0x48));
      }
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x400000;
      return 0;
    }
  }
  return iVar2;
}
