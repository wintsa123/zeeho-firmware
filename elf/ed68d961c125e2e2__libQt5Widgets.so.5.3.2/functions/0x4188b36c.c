// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::updateFont，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4188b36c
// 地址：0x4188b36c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4188b36c(QWidgetPrivate *param_1,QFont *param_2)

{
  int iVar1;

  iVar1 = QFont::operator==((QFont *)(param_1 + 0xbc),param_2);
  if ((iVar1 == 0) || (*(int *)(param_1 + 0xc0) != *(int *)(param_2 + 4))) {
    QWidgetPrivate::updateFont(param_1,param_2);
    return;
  }
  return;
}
