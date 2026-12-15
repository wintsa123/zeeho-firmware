// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41993578、FUN_41993594，根据条件分支处理。
// 名称：FUN_419935a4
// 地址：0x419935a4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419935a4(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int *piVar2;

  if (param_2 != 0) {
    if (param_2 == 10) {
      puVar1 = (undefined4 *)*param_4;
      piVar2 = (int *)param_4[1];
      if ((*piVar2 == 0x41993579) && (piVar2[1] == 0)) {
        *puVar1 = 0;
      }
      if ((*piVar2 == 0x41993595) && (piVar2[1] == 0)) {
        *puVar1 = 1;
      }
    }
    return;
  }
  if (param_3 == 0) {
    FUN_41993578(param_1,param_4[1]);
    return;
  }
  if (param_3 == 1) {
    FUN_41993594();
    return;
  }
  return;
}
