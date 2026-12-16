// 功能：实现 genl_ctrl_search：中止执行流程或报告断言失败；调用 fprintf、__assert_fail、nl_object_get，使用字符串 "BUG at file position %s:%d:%s "，根据条件分支处理，包含循环遍历。
// 名称：genl_ctrl_search
// 地址：0x11fe8
// 组件：libnl-genl-3.so.200.26.0
// 反编译器：Ghidra 12.2

int genl_ctrl_search(int *param_1,uint param_2)

{
  int *piVar1;

  if (param_1[8] != 0x241c8) {
    fprintf(stderr,"BUG at file position %s:%d:%s\n","lib/genl/ctrl.c",0x168,"genl_ctrl_search");
                    /* WARNING: Subroutine does not return */
    __assert_fail("0","lib/genl/ctrl.c",0x168,"genl_ctrl_search");
  }
  piVar1 = (int *)*param_1;
  while( true ) {
    if (param_1 == piVar1) {
      return 0;
    }
    if (*(ushort *)(piVar1 + 7) == param_2) break;
    piVar1 = (int *)*piVar1;
  }
  nl_object_get(piVar1 + -3);
  return (int)(piVar1 + -3);
}
