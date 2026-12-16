// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d552c、operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4155a738
// 地址：0x4155a738
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155a738(void *param_1)

{
  int iVar1;

  iVar1 = FUN_414d552c((int)param_1 + 4);
  if (iVar1 == 0) {
    (**(code **)((int)param_1 + 8))(param_1);
  }
  iVar1 = FUN_414d552c(param_1);
  if (iVar1 == 0) {
    operator_delete(param_1);
    return;
  }
  return;
}
