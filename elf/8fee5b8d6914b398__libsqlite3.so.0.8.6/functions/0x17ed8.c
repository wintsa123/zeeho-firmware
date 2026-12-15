// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x00017efa。
// 名称：FUN_00017ed8
// 地址：0x17ed8
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00017ed8(int param_1)

{
  int iVar1;

  if ((*(char *)(param_1 + 7) == '\0') &&
     (iVar1 = (**(code **)(**(int **)(param_1 + 0x44) + 0x14))(*(int **)(param_1 + 0x44),2),
     iVar1 != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00017efa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(param_1 + 0x44) + 0x18))(*(int **)(param_1 + 0x44),param_1 + 0x58);
  return;
}
