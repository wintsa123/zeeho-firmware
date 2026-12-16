// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_4190e180、QString::expand，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41910d50
// 地址：0x41910d50
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41910d50(int *param_1,undefined2 param_2)

{
  if (param_1[1] < *(int *)(*(int *)*param_1 + 4)) {
    FUN_4190e180();
  }
  else {
    QString::expand(*param_1);
  }
  *(undefined2 *)(*(int *)*param_1 + param_1[1] * 2 + *(int *)(*(int *)*param_1 + 0xc)) = param_2;
  return param_1;
}
