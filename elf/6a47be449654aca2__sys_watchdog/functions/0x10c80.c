// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "tbl"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010c80
// 地址：0x10c80
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

void FUN_00010c80(int *param_1,int param_2,undefined4 param_3)

{
  char *__assertion;
  uint __line;
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    __line = 0x24;
    __assertion = "tbl";
  }
  else {
    iVar2 = *param_1;
    if (iVar2 != 0) {
      iVar1 = param_1[1];
      iVar3 = 0;
      while( true ) {
        if (iVar1 <= iVar3) {
          *(int *)(iVar2 + iVar1 * 8) = param_2;
          *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = param_3;
          param_1[1] = iVar1 + 1;
          return;
        }
        if (*(int *)(iVar2 + iVar3 * 8) == param_2) break;
        iVar3 = iVar3 + 1;
      }
      *(undefined4 *)(iVar2 + iVar3 * 8 + 4) = param_3;
      return;
    }
    __line = 0x25;
    __assertion = "tbl->pairs";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_set_value");
}
