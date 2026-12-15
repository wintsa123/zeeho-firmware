// 功能：内部函数：中止执行流程或报告断言失败；调用 __assert_fail，使用字符串 "raw_data"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010f24
// 地址：0x10f24
// 组件：sys_watchdog
// 反编译器：Ghidra 12.2

void FUN_00010f24(int param_1,int param_2,int param_3)

{
  char *__assertion;
  uint __line;
  int iVar1;

  if (param_1 == 0) {
    __line = 0x8c;
    __assertion = "raw_data";
  }
  else {
    if (param_2 != 0) {
      for (iVar1 = 0; iVar1 < param_3; iVar1 = iVar1 + 1) {
        *(byte *)(param_2 + iVar1) = *(byte *)(param_1 + iVar1) ^ 0x24;
      }
      return;
    }
    __line = 0x8d;
    __assertion = "crypt_data";
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"src/config_table.c",__line,"cfg_tbl_encrypt");
}
