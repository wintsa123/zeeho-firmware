// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "tbl"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00010d9c
// 地址：0x10d9c
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

int FUN_00010d9c(int *param_1,int param_2)

{
  char *__assertion;
  uint __line;

  if (param_1 == (int *)0x0) {
    __line = 0x57;
    __assertion = "tbl";
  }
  else {
    if (*param_1 != 0) {
      return *param_1 + param_2 * 8;
    }
    __line = 0x58;
    __assertion = "tbl->pairs";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_get_pair");
}
