// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419137ba，根据条件分支处理。
// 名称：FUN_419137fc
// 地址：0x419137fc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419137fc(undefined4 *param_1)

{
  if (*(uint *)*param_1 < 2) {
    return;
  }
  FUN_419137ba(param_1,((uint *)*param_1)[1]);
  return;
}
