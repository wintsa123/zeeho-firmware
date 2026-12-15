// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419312c6、FUN_4192503e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41934bde
// 地址：0x41934bde
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41934bde(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((*(int *)(param_1 + 0x2c0) == 0) && (*(int *)(param_1 + 0x2b0) == 0)) {
    FUN_419312c6(*(undefined4 *)(param_1 + 0x29c));
    return;
  }
  FUN_4192503e(param_1,param_2,param_3,param_4);
  return;
}
