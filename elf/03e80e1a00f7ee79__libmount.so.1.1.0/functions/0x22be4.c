// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、mnt_fs_get_comment、mnt_fs_get_source、mnt_fs_get_fstype、mnt_fs_get_options，使用字符串 "fs"，根据条件分支处理，返回处理结果。
// 名称：FUN_00022be4
// 地址：0x22be4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_00022be4(FILE *param_1,int param_2)

{
  char *__s;
  int iVar1;
  int iVar2;
  int iVar3;
  char *param2;
  char *param3;
  char *param4;
  char *param5;
  int param6;
  int param7;
  uint uVar4;
  bool bVar5;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("fs","libmount/src/tab_update.c",0x1a3,"fprintf_mtab_fs");
  }
  if (param_1 == (FILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("f","libmount/src/tab_update.c",0x1a4,"fprintf_mtab_fs");
  }
  __s = (char *)mnt_fs_get_comment(param_2);
  iVar1 = mnt_fs_get_source(param_2);
  iVar2 = mnt_fs_get_fstype(param_2);
  iVar3 = mnt_fs_get_options(param_2);
  if (iVar1 == 0) {
    bVar5 = true;
    param2 = "none";
  }
  else {
    param2 = (char *)FUN_0003366c(iVar1);
    bVar5 = param2 != (char *)0x0;
  }
  mnt_fs_get_target(param_2);
  param3 = (char *)FUN_0003366c();
  if (iVar2 == 0) {
    param4 = "none";
  }
  else {
    param4 = (char *)FUN_0003366c();
  }
  if (iVar3 == 0) {
    param5 = "rw";
  }
  else {
    param5 = (char *)FUN_0003366c();
  }
  if (param3 == (char *)0x0) {
    bVar5 = false;
  }
  if ((bVar5) && (param4 != (char *)0x0 && param5 != (char *)0x0)) {
    if (__s != (char *)0x0) {
      fputs(__s,param_1);
    }
    param6 = mnt_fs_get_freq(param_2);
    param7 = mnt_fs_get_passno(param_2);
    uVar4 = fprintf(param_1,"%s %s %s %s %d %d\n",param2,param3,param4,param5,param6,param7);
    uVar4 = uVar4 & (int)uVar4 >> 0x1f;
  }
  else {
    uVar4 = 0xfffffff4;
  }
  if (iVar1 != 0) {
    free(param2);
  }
  free(param3);
  if (iVar2 != 0) {
    free(param4);
  }
  if (iVar3 != 0) {
    free(param5);
  }
  return uVar4;
}
