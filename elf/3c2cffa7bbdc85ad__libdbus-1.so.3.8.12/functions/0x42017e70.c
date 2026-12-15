// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029ca0、FUN_42029b98，操作全局量 DAT_42049424、DAT_42049428，根据条件分支处理。
// 名称：FUN_42017e70
// 地址：0x42017e70
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42017e70(int param_1)

{
  int iVar1;

  iVar1 = FUN_42029ca0(5);
  if (iVar1 == 0) {
    return;
  }
  if (param_1 == DAT_42049424) {
    DAT_42049424 = 0;
  }
  if (param_1 == DAT_42049428) {
    DAT_42049428 = 0;
  }
  if (DAT_4204942c == param_1) {
    DAT_4204942c = 0;
  }
  FUN_42029b98(5);
  return;
}
