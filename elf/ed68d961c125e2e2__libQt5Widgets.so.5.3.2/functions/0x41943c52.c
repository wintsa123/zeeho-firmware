// 功能：QItemDelegate：创建 Editor。
// 名称：createEditor
// 地址：0x41943c52
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QItemDelegate::createEditor(QWidget*, QStyleOptionViewItem const&, QModelIndex const&) const */

QWidget * __thiscall
QItemDelegate::createEditor
          (QItemDelegate *this,QWidget *param_1,QStyleOptionViewItem *param_2,QModelIndex *param_3)

{
  undefined4 uVar1;
  QWidget *pQVar2;
  int *piVar3;
  code *pcVar4;
  QVariant aQStack_28 [20];

  if ((*(int *)param_3 < 0) || (*(int *)(param_3 + 4) < 0)) {
    pQVar2 = (QWidget *)0x0;
  }
  else {
    pQVar2 = (QWidget *)0x0;
    if (*(int *)(param_3 + 0xc) != 0) {
      piVar3 = *(int **)(*(int *)(this + 4) + 0x40);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)QItemEditorFactory::defaultFactory((QItemEditorFactory *)this);
      }
      pcVar4 = *(code **)(*piVar3 + 8);
      FUN_418cd8be(aQStack_28,param_3,2);
      uVar1 = ::QVariant::userType();
      pQVar2 = (QWidget *)(*pcVar4)(piVar3,uVar1,param_1);
      ::QVariant::~QVariant(aQStack_28);
      if (pQVar2 != (QWidget *)0x0) {
        QWidget::setFocusPolicy(pQVar2,0xf);
      }
    }
  }
  return pQVar2;
}
