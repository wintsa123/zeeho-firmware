// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0015a900、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0015abac
// 地址：0x15abac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0015abac(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0015a900(param_1,*(undefined4 *)(param_1 + 0x94),*(undefined2 *)(param_1 + 0x98),0,param_2,
               param_3);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
