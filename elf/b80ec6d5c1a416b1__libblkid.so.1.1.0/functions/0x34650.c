// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail、getpid、fprintf、FUN_00034140、close，使用字符串 "pc"，并访问全局量 DAT_0004f8a8，根据条件分支处理。
// 名称：FUN_00034650
// 地址：0x34650
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_00034650(int *param_1)

{
  FILE *param0;
  int __fd;
  __pid_t param2;

  param0 = stderr;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("pc","lib/path.c",0xe8,"ul_path_close_dirfd");
  }
  __fd = *param_1;
  if (-1 < __fd) {
    if (DAT_0004f8a8 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_00034140(param_1,"closing dir");
      __fd = *param_1;
    }
    close(__fd);
    *param_1 = -1;
  }
  return;
}
