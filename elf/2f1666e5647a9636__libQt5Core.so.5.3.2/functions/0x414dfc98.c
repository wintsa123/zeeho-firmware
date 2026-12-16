// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414d552c、FUN_414dfc00、operator_delete，根据条件分支处理。
// 名称：FUN_414dfc98
// 地址：0x414dfc98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414dfc98(void *param_1)

{
  int iVar1;

  iVar1 = FUN_414d552c();
  if (iVar1 == 0) {
    FUN_414dfc00(param_1);
    operator_delete(param_1);
    return;
  }
  return;
}
