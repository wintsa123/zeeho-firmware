// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_000264f4、FUN_00027490，使用字符串 "cxt"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_00029694
// 地址：0x29694
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00029694(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  __pid_t _Var4;
  undefined4 uVar5;
  char *local_1c;

  pFVar1 = stderr;
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt","libmount/src/context.c",0x7fc,"mnt_context_guess_fstype");
  }
  if (*(int *)(param_1 + 0x10) == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("cxt->fs","libmount/src/context.c",0x7fd,"mnt_context_guess_fstype");
  }
  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context.c",0x7fe,
                  "mnt_context_guess_fstype");
  }
  if (DAT_00058808 << 0x16 < 0) {
    _Var4 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
    FUN_000264f4(param_1,"preparing fstype");
  }
  if (((*(uint *)(param_1 + 0x40) & 0x3000) == 0) && (iVar2 = FUN_00027490(param_1), iVar2 == 0)) {
    local_1c = (char *)mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
    iVar2 = 0;
    if (local_1c == (char *)0x0) {
LAB_00029772:
      if (*(int *)(param_1 + 0x40) << 0x1a < 0) goto LAB_000296c6;
      if (*(int *)(param_1 + 8) == 0) {
        iVar2 = FUN_00029510(param_1,&local_1c);
        if ((iVar2 == 0) && (local_1c != (char *)0x0)) {
          FUN_0001a8f0(*(undefined4 *)(param_1 + 0x10),local_1c);
        }
        else {
          free(local_1c);
        }
      }
    }
    else {
      iVar3 = strcmp(local_1c,"auto");
      if (iVar3 == 0) {
        mnt_fs_set_fstype(*(undefined4 *)(param_1 + 0x10),0);
        local_1c = (char *)0x0;
        goto LAB_00029772;
      }
    }
    pFVar1 = stderr;
    if (DAT_00058808 << 0x16 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","CXT");
      uVar5 = mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
      FUN_000264f4(param_1,"FS type: %s [rc=%d]",uVar5,iVar2);
    }
  }
  else {
LAB_000296c6:
    iVar2 = mnt_fs_set_fstype(*(undefined4 *)(param_1 + 0x10),&DAT_00040488);
  }
  return iVar2;
}
