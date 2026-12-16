// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415492fe，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415441d6
// 地址：0x415441d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415441d6(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_415492fe();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_415492fe();
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}
