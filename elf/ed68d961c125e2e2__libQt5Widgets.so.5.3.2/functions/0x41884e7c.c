// 功能：QWidget：设置 字体。
// 名称：setFont
// 地址：0x41884e7c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidget::setFont(QFont const&) */

void __thiscall QWidget::setFont(QWidget *this,QFont *param_1)

{
  int iVar1;
  int iVar2;
  QFont aQStack_28 [8];
  QFont aQStack_20 [12];

  iVar2 = *(int *)(this + 4);
  iVar1 = *(int *)(iVar2 + 0x40);
  if (iVar1 != 0) {
    FUN_4186e0fe(iVar1 + 0x10);
    iVar1 = QMetaObject::cast((QObject *)&PTR_PTR_41a28e20);
    if (iVar1 != 0) {
      FUN_418a9b1c(iVar1,this,param_1);
    }
  }
  setAttribute(this,0x25,*(int *)(param_1 + 4) != 0);
  QWidgetPrivate::naturalWidgetFont((uint)aQStack_28);
  QFont::resolve(aQStack_20);
  FUN_4188b36c(iVar2,aQStack_20);
  QFont::~QFont(aQStack_20);
  QFont::~QFont(aQStack_28);
  return;
}
