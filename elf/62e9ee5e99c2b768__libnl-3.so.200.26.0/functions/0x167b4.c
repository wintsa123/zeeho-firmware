// 功能：内部函数：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、free，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000167b4
// 地址：0x167b4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void FUN_000167b4(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x10) != 1) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/addr.c",0xa4,"addr_destroy");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/addr.c",0xa4,"addr_destroy");
  }
  free(param_1);
  return;
}
