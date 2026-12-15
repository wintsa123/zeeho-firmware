// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041750、FUN_00041710、FUN_00041730、FUN_00041700，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041858
// 地址：0x41858
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00041858(undefined4 param_1,int param_2,int param_3,int param_4)

{
  if (param_2 != 0) {
    FUN_00041750(param_2,param_3,param_4);
    return;
  }
  if (param_3 == 1) {
    FUN_00041710(param_1,*(undefined4 *)(param_4 + 4));
    return;
  }
  if (param_3 == 2) {
    FUN_00041730(param_1,*(undefined4 *)(param_4 + 4),*(undefined4 *)(param_4 + 8));
    return;
  }
  if (param_3 == 0) {
    FUN_00041700();
    return;
  }
  return;
}
