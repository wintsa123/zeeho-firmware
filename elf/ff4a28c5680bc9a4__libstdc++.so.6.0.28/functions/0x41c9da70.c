// 功能：实现 __verbose_terminate_handler：中止执行流程或报告断言失败；调用 __gnu_cxx::__verbose_terminate_handler、fwrite、abort、__cxa_current_exception_type、__cxa_demangle，使用字符串 "terminate called recursively "，并访问全局量 DAT_41d691cc，根据条件分支处理。
// 名称：__verbose_terminate_handler
// 地址：0x41c9da70
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* __gnu_cxx::__verbose_terminate_handler() */

void __gnu_cxx::__verbose_terminate_handler(void)

{
  int iVar1;
  char *__s;
  char *__s_00;
  int local_14;

  if (DAT_41d691cc != '\0') {
    fwrite("terminate called recursively\n",1,0x1d,stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_41d691cc = 1;
  iVar1 = __cxa_current_exception_type();
  if (iVar1 == 0) {
    fwrite("terminate called without an active exception\n",1,0x2d,stderr);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __s_00 = *(char **)(iVar1 + 4);
  local_14 = -1;
  if (*__s_00 == '*') {
    __s_00 = __s_00 + 1;
  }
  __s = (char *)__cxa_demangle(__s_00,0,0,&local_14);
  fwrite("terminate called after throwing an instance of \'",1,0x30,stderr);
  if (local_14 == 0) {
    fputs(__s,stderr);
  }
  else {
    fputs(__s_00,stderr);
  }
  fwrite(&DAT_41d3b650,1,2,stderr);
  if (local_14 == 0) {
    free(__s);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_rethrow();
}
