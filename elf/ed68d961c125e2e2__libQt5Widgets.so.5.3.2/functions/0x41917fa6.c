// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41917f2c，根据条件分支处理。
// 名称：FUN_41917fa6
// 地址：0x41917fa6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41917fa6(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  if (param_2 == 0) {
    FUN_41917f2c(param_1,param_3,param_4);
    return;
  }
  if (param_2 == 10) {
    puVar1 = (undefined4 *)*param_4;
    puVar2 = (undefined4 *)param_4[1];
    if (((code *)*puVar2 == QDialog::finished) && (puVar2[1] == 0)) {
      *puVar1 = 0;
    }
    if (((code *)*puVar2 == QDialog::accepted) && (puVar2[1] == 0)) {
      *puVar1 = 1;
    }
    if (((code *)*puVar2 == QDialog::rejected) && (puVar2[1] == 0)) {
      *puVar1 = 2;
    }
  }
  return;
}
