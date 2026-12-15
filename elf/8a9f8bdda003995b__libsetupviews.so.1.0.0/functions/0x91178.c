// 功能：SetupBongiovi：显示 Option。
// 名称：showOption
// 地址：0x91178
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::showOption(QString) */

void __thiscall SetupBongiovi::showOption(SetupBongiovi *this,QString *param_2)

{
  int iVar1;
  undefined4 uVar2;
  QString aQStack_1c [8];

  QWidget::setFixedWidth(*(int *)(*(int *)(this + 0x20) + 0x148));
  QMetaObject::tr((char *)aQStack_1c,(char *)&staticMetaObject,0xb1773);
  iVar1 = operator==(aQStack_1c,param_2);
  QString::~QString(aQStack_1c);
  if (iVar1 == 0) {
    uVar2 = *(undefined4 *)(this + 0x3c);
  }
  else {
    uVar2 = *(undefined4 *)(this + 0x38);
  }
  (**(code **)(**(int **)(*(int *)(this + 0x20) + 0x150) + 0xd8))
            (*(int **)(*(int *)(this + 0x20) + 0x150),uVar2);
  QLabel::setText(*(QString **)(*(int *)(this + 0x20) + 0x18));
  QWidget::show();
  QWidget::hide();
  QWidget::show();
  this[0x2c] = (SetupBongiovi)((byte)this[0x2c] | 1);
  return;
}
