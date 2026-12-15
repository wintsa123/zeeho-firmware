// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41930b56、FUN_41923d48，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41934bb4
// 地址：0x41934bb4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41934bb4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)(param_1 + 0x2c0) == 0) && (*(int *)(param_1 + 0x2b0) == 0)) {
    FUN_41930b56(*(undefined4 *)(param_1 + 0x29c));
    return;
  }
  FUN_41923d48(param_1,param_2,param_3,param_4);
  return;
}
