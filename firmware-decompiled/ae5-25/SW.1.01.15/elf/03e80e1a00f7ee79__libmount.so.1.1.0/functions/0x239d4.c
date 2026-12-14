// 功能：实现 mnt_table_replace_file：处理相关业务逻辑；调用 getpid、fprintf、FUN_00022b50、FUN_00025d44、fdopen，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：mnt_table_replace_file
// 地址：0x239d4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_table_replace_file(undefined4 param_1,char *param_2)

{
  FILE *param0;
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  int *piVar4;
  __pid_t _Var5;
  char *local_8c;
  stat64 sStack_88;

  pFVar2 = stderr;
  local_8c = (char *)0x0;
  if (DAT_00058808 << 0x1a < 0) {
    _Var5 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","TAB");
    FUN_00022b50(param_1,"%s: replacing",param_2);
  }
  iVar1 = FUN_00025d44(param_2,&local_8c);
  if (iVar1 < 0) {
    return iVar1;
  }
  pFVar2 = fdopen(iVar1,"we");
  if (pFVar2 == (FILE *)0x0) {
    piVar4 = __errno_location();
    iVar3 = -*piVar4;
    close(iVar1);
    goto LAB_00023a3a;
  }
  mnt_table_write_file(param_1,pFVar2);
  iVar3 = fflush(pFVar2);
  if (iVar3 != 0) {
    piVar4 = __errno_location();
    param0 = stderr;
    iVar3 = -*piVar4;
    if (DAT_00058808 << 0x18 < 0) {
      _Var5 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var5,"libmount","UPDATE");
      FUN_00022bac("%s: fflush failed: %m",local_8c);
    }
    fclose(pFVar2);
    goto LAB_00023a3a;
  }
  iVar3 = fchmod(iVar1,0x1a4);
  if (iVar3 == 0) {
LAB_00023b1e:
    iVar3 = __xstat64(3,param_2,&sStack_88);
    if ((iVar3 == 0) && (iVar1 = fchown(iVar1,sStack_88.st_uid,sStack_88.st_gid), iVar1 != 0)) {
      piVar4 = __errno_location();
      iVar3 = *piVar4;
      goto LAB_00023b12;
    }
    fclose(pFVar2);
  }
  else {
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    if (iVar3 == 0) goto LAB_00023b1e;
LAB_00023b12:
    iVar3 = -iVar3;
    fclose(pFVar2);
    if (iVar3 != 0) goto LAB_00023a3a;
  }
  iVar1 = rename(local_8c,param_2);
  iVar3 = 0;
  if (iVar1 != 0) {
    piVar4 = __errno_location();
    iVar3 = -*piVar4;
  }
LAB_00023a3a:
  unlink(local_8c);
  free(local_8c);
  pFVar2 = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    _Var5 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",_Var5,"libmount","TAB");
    FUN_00022b50(param_1,"replace done [rc=%d]",iVar3);
    return iVar3;
  }
  return iVar3;
}
