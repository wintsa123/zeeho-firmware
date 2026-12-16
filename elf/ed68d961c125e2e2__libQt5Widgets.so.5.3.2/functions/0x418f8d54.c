// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418fa900、FUN_418faa76、FUN_418f83c0、QWidget::update，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f8d54
// 地址：0x418f8d54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f8d54(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_418fa900();
  if (iVar1 == 0) {
    return;
  }
  iVar1 = FUN_418faa76(param_1 + 0x114,param_2);
  *(undefined4 *)(iVar1 + 0x6c) = param_3;
  FUN_418f83c0(param_1,param_2);
  QWidget::update(*(QWidget **)(param_1 + 4));
  return;
}
