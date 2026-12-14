// 功能：实现 mnt_table_parse_file：解析输入并执行相应处理流程；调用 strncmp、fopen64、FUN_00020954、fclose、open64，使用字符串 "/proc/"，并访问全局量 LAB_000222be，根据条件分支处理。
// 名称：mnt_table_parse_file
// 地址：0x22270
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int mnt_table_parse_file(int *param_1,char *param_2)

{
  void *pvVar1;
  FILE *pFVar2;
  int iVar3;
  int __fd;
  int *piVar4;
  __pid_t param2;
  void *local_24 [2];

  if (param_1 == (int *)0x0 || param_2 == (char *)0x0) {
    return -0x16;
  }
  if ((*param_1 == 4) || (pvVar1 = (void *)strncmp(param_2,"/proc/",6), pvVar1 != (void *)0x0)) {
    pFVar2 = fopen64(param_2,"re");
joined_r0x000222aa:
    if (pFVar2 != (FILE *)0x0) {
      iVar3 = FUN_00020954(param_1,pFVar2,param_2);
      fclose(pFVar2);
      goto LAB_000222be;
    }
  }
  else {
    local_24[0] = pvVar1;
    __fd = open64(param_2,0x80000);
    if (-1 < __fd) {
      pFVar2 = (FILE *)FUN_00026304(__fd,local_24);
      if (pFVar2 != (FILE *)0x0) {
        iVar3 = FUN_00020954(param_1,pFVar2,param_2);
        fclose(pFVar2);
        free(local_24[0]);
        close(__fd);
        goto LAB_000222be;
      }
      pFVar2 = fdopen(__fd,"re");
      goto joined_r0x000222aa;
    }
  }
  piVar4 = __errno_location();
  iVar3 = -*piVar4;
LAB_000222be:
  pFVar2 = stderr;
  if (DAT_00058808 << 0x1a < 0) {
    param2 = getpid();
    fprintf(pFVar2,"%d: %s: %8s: ",param2,"libmount","TAB");
    FUN_000205b0(param_1,"parsing done [filename=%s, rc=%d]",param_2,iVar3);
    return iVar3;
  }
  return iVar3;
}
