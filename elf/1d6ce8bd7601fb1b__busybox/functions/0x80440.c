// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00096ede、FUN_000974c8，操作全局量 LAB_000bc43e，根据条件分支处理。
// 名称：FUN_00080440
// 地址：0x80440
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00080440(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_00096ede();
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8(&LAB_000bc43e,param_2);
  }
  return;
}
