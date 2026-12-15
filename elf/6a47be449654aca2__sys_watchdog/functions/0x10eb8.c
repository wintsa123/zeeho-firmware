// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "pair_buffer"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010eb8
// 地址：0x10eb8
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

void FUN_00010eb8(undefined4 *param_1,int param_2,code *param_3,undefined4 param_4)

{
  char *__assertion;
  uint __line;
  int iVar1;

  if (param_1 == (undefined4 *)0x0) {
    __line = 0x7c;
    __assertion = "pair_buffer";
  }
  else {
    if (param_3 != (code *)0x0) {
      iVar1 = 0;
      if (param_2 < 0) {
        param_2 = param_2 + 7;
      }
      for (; iVar1 < param_2 >> 3; iVar1 = iVar1 + 1) {
        (*param_3)(*param_1,param_1[1],param_4);
        param_1 = param_1 + 2;
      }
      return;
    }
    __line = 0x7d;
    __assertion = "parser";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_parser");
}
