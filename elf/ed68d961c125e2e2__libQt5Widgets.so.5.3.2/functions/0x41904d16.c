// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41904cce，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41904d16
// 地址：0x41904d16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41904d16(undefined4 param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  if (param_2 == 0) {
    FUN_41904cce(param_1,param_3);
    return;
  }
  if (((param_2 == 10) && (*(code **)param_4[1] == QToolButton::triggered)) &&
     (((undefined4 *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
