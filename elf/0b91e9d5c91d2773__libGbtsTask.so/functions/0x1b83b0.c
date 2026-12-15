// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001b7b70、FUN_001b763c、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001b83b0
// 地址：0x1b83b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b83b0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  if (*(char *)(param_4 + 4) == '\0') {
    iVar2 = FUN_001b7b70();
    if (iVar2 != 0) {
      *(undefined4 *)(param_2 + 0x60) = 0;
    }
  }
  else {
    FUN_001b763c(*(undefined2 *)(param_3 + 2),*(undefined2 *)(param_3 + 4),0,
                 *(undefined1 *)(param_1 + 0x7d2),*(undefined1 *)(param_1 + 0x7d3),
                 *(char *)(param_4 + 4),0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
