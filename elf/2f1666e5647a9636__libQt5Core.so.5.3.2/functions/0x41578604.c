// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415783fe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41578604
// 地址：0x41578604
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41578604(undefined4 param_1,int *param_2)

{
  if (param_2[1] != -1) {
    FUN_415783fe();
    param_2[1] = -1;
  }
  if (*param_2 != -1) {
    FUN_415783fe();
    *param_2 = -1;
  }
  return;
}
