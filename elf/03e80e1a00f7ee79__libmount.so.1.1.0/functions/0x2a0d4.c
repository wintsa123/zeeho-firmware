// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mnt_fs_get_srcpath、getpid、fprintf、FUN_0002a078，使用字符串 "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0002a0d4
// 地址：0x2a0d4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002a0d4(int param_1)

{
  FILE *pFVar1;
  char *__filename;
  int iVar2;
  char *__s1;
  __pid_t _Var3;
  stat64 sStack_80;

  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_loopdev.c",0x21,
                  "mnt_context_is_loopdev");
  }
  if ((*(int *)(param_1 + 0x10) != 0) &&
     (__filename = (char *)mnt_fs_get_srcpath(), pFVar1 = stderr, __filename != (char *)0x0)) {
    if ((*(uint *)(param_1 + 0x48) & 0xc200) != 0) {
      if (DAT_00058808 << 0x12 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
        FUN_0002a078(param_1,"loopdev specific options detected");
        return 1;
      }
      return 1;
    }
    if (((*(uint *)(param_1 + 0x40) & 0x3000) == 0) && (iVar2 = FUN_00027490(param_1), iVar2 == 0))
    {
      __s1 = (char *)mnt_fs_get_fstype(*(undefined4 *)(param_1 + 0x10));
      iVar2 = mnt_fs_is_pseudofs(*(undefined4 *)(param_1 + 0x10));
      if (((iVar2 == 0) &&
          ((iVar2 = mnt_fs_is_netfs(*(undefined4 *)(param_1 + 0x10)), iVar2 == 0 &&
           (iVar2 = mnt_fs_is_swaparea(*(undefined4 *)(param_1 + 0x10)), iVar2 == 0)))) &&
         ((__s1 == (char *)0x0 ||
          ((iVar2 = strcmp(__s1,"auto"), iVar2 == 0 ||
           (iVar2 = blkid_known_fstype(__s1), iVar2 != 0)))))) {
        iVar2 = __xstat64(3,__filename,&sStack_80);
        pFVar1 = stderr;
        if (iVar2 != 0) {
          return 0;
        }
        if ((sStack_80.st_mode & 0xf000) != 0x8000) {
          return 0;
        }
        if ((int)(-(uint)(0x400 < (uint)sStack_80.st_size) - sStack_80.st_size._4_4_) < 0 ==
            (SBORROW4(0,sStack_80.st_size._4_4_) !=
            SBORROW4(-sStack_80.st_size._4_4_,(uint)(0x400 < (uint)sStack_80.st_size)))) {
          return 0;
        }
        if (DAT_00058808 << 0x12 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libmount","LOOP");
          FUN_0002a078(param_1,"automatically enabling loop= option");
        }
        *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 0x200;
        mnt_optstr_append_option(*(int *)(param_1 + 0x10) + 0x4c,&DAT_0004080c,0);
        return 1;
      }
    }
  }
  return 0;
}
