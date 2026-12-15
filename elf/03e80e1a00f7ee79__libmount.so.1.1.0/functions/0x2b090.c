// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mnt_fs_get_srcpath、strncmp、getpid、fprintf，使用字符串 "(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)"，并访问全局量 LAB_0002b0be，根据条件分支处理。
// 名称：FUN_0002b090
// 地址：0x2b090
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002b090(int param_1)

{
  FILE *pFVar1;
  char *__s1;
  int iVar2;
  undefined4 uVar3;
  __pid_t _Var4;

  if (-1 < *(int *)(param_1 + 0x74) << 9) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("(cxt->flags & MNT_FL_MOUNTFLAGS_MERGED)","libmount/src/context_veritydev.c",0x1e9
                  ,"mnt_context_is_veritydev");
  }
  if ((*(int *)(param_1 + 0x10) == 0) ||
     (__s1 = (char *)mnt_fs_get_srcpath(), pFVar1 = stderr, __s1 == (char *)0x0)) {
LAB_0002b0be:
    uVar3 = 0;
  }
  else {
    if ((*(uint *)(param_1 + 0x48) & 0x1c0000) == 0) {
      iVar2 = strncmp(__s1,"/dev/mapper/libmnt_",0x13);
      pFVar1 = stderr;
      if (iVar2 != 0) goto LAB_0002b0be;
      if (DAT_00058808 << 0x11 < 0) {
        _Var4 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","VERITY");
        FUN_0002b02c(param_1,
                     "veritydev prefix detected in source device but libmount built without libcryptsetup"
                    );
        return 0xffffffa1;
      }
    }
    else if (DAT_00058808 << 0x11 < 0) {
      _Var4 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var4,"libmount","VERITY");
      FUN_0002b02c(param_1,
                   "veritydev specific options detected but libmount built without libcryptsetup");
      return 0xffffffa1;
    }
    uVar3 = 0xffffffa1;
  }
  return uVar3;
}
