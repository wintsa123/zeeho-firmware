// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x42029fc0。
// 名称：FUN_42029fb4
// 地址：0x42029fb4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029fb4(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 == 0) {
                    /* WARNING: Could not recover jumptable at 0x42029fc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)param_1[1])();
    return;
  }
  return;
}
