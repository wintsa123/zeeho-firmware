// 功能：实现 colorProperty：处理相关业务逻辑；调用 QTextFormat::colorProperty、QColor::invalidate、FUN_41b24c70、QVariant::userType、FUN_41b257e2，根据条件分支处理，返回处理结果。
// 名称：colorProperty
// 地址：0x41b23a20
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextFormat::colorProperty(int) const */

QTextFormat * __thiscall QTextFormat::colorProperty(QTextFormat *this,int param_1)

{
  int iVar1;
  QVariant aQStack_20 [20];

  if (*(int *)param_1 == 0) {
    QColor::invalidate((QColor *)this);
  }
  else {
    FUN_41b24c70(aQStack_20);
    iVar1 = ::QVariant::userType();
    if (iVar1 == 0x43) {
      FUN_41b257e2(this,aQStack_20);
    }
    else {
      QColor::invalidate((QColor *)this);
    }
    ::QVariant::~QVariant(aQStack_20);
  }
  return this;
}
