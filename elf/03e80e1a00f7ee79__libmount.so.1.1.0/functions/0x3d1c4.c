// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、FUN_0003ce70、getpid、fprintf、FUN_0003cd90，使用字符串 "pc"，并访问全局量 DAT_00058af8，根据条件分支处理。
// 名称：FUN_0003d1c4
// 地址：0x3d1c4
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003d1c4(int *param_1)

{
  FILE *param0;
  char *__file;
  __pid_t param2;
  int *piVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pc","lib/path.c",0xd6,"ul_path_get_dirfd");
  }
  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pc->dir_path","lib/path.c",0xd7,"ul_path_get_dirfd");
  }
  iVar2 = *param_1;
  if (iVar2 < 0) {
    __file = (char *)FUN_0003ce70();
    param0 = stderr;
    if (__file != (char *)0x0) {
      if (DAT_00058af8 << 0x1d < 0) {
        param2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
        FUN_0003cd90(param_1,"opening dir: \'%s\'",__file);
      }
      iVar2 = open64(__file,0x80000);
      *param_1 = iVar2;
      return iVar2;
    }
    piVar1 = __errno_location();
    iVar2 = -*piVar1;
  }
  return iVar2;
}
