// 功能：内部函数：作为内部辅助例程执行数据处理；调用 timer_start、__stack_chk_fail，操作全局量 DAT_002768ed，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00276a6c
// 地址：0x276a6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276a6c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  if ((*(int *)(param_2 + 0x10) != 0) &&
     ((param_3 == 0 || ((param_3 == 2 && (*(char *)(param_2 + 0x5b) != '\0')))))) {
    timer_start(param_2 + 0x3c,*(int *)(param_2 + 0x10),&DAT_002768ed,0,param_1);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
