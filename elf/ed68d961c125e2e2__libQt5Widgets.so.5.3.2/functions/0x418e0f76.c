// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418e0cbc、QWidgetLineControl::xToPos，读写参数对象字段。
// 名称：FUN_418e0f76
// 地址：0x418e0f76
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e0f76(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_20;
  int iStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_20 = param_1;
  iStack_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  FUN_418e0cbc(&local_20,param_1);
  QWidgetLineControl::xToPos
            (*(QWidgetLineControl **)(param_1 + 0x100),
             param_2 - ((local_20 - *(int *)(param_1 + 0x114)) + 2),param_3);
  return;
}
