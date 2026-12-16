// 功能：StringWheelWidget：设置 Items。
// 名称：setItems
// 地址：0x86eb4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* StringWheelWidget::setItems(QStringList const&) */

void __thiscall StringWheelWidget::setItems(StringWheelWidget *this,QStringList *param_1)

{
  QStringList *pQVar1;
  int iVar2;
  QStringList *local_14;

  local_14 = param_1;
  if (*(int *)(this + 0x24) != *(int *)param_1) {
    QList<QString>::QList((QList *)&local_14);
    pQVar1 = *(QStringList **)(this + 0x24);
    *(QStringList **)(this + 0x24) = local_14;
    local_14 = pQVar1;
    QList<QString>::~QList((QList<QString> *)&local_14);
  }
  iVar2 = *(int *)(*(int *)param_1 + 0xc) - *(int *)(*(int *)param_1 + 8);
  if (iVar2 <= *(int *)(this + 0x18)) {
    *(int *)(this + 0x18) = iVar2 + -1;
  }
  QWidget::update();
  return;
}
