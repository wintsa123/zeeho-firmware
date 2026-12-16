// 功能：实现 textFromValue：处理相关业务逻辑；调用 QDoubleSpinBox::textFromValue、QWidget::locale、QLocale::toString、QLocale::~QLocale、QLocale::groupSeparator，根据条件分支处理，返回处理结果。
// 名称：textFromValue
// 地址：0x418f32f0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleSpinBox::textFromValue(double) const */

QDoubleSpinBox * __thiscall QDoubleSpinBox::textFromValue(QDoubleSpinBox *this,double param_1)

{
  undefined4 uVar1;
  int in_r1;
  int iVar2;
  QLocale aQStack_24 [8];

  iVar2 = *(int *)(in_r1 + 4);
  QWidget::locale();
  QLocale::toString(param_1,(char)this,(int)aQStack_24);
  QLocale::~QLocale(aQStack_24);
  if (-1 < (int)((uint)*(byte *)(iVar2 + 0x1bc) << 0x1f)) {
    if (param_1 < 0.0) {
      param_1 = -param_1;
    }
    if (1000.0 <= param_1) {
      QWidget::locale();
      uVar1 = QLocale::groupSeparator();
      QString::remove(this,uVar1,1);
      QLocale::~QLocale(aQStack_24);
    }
  }
  return this;
}
