// 功能：实现 append：设置、写入或发送数据；调用 QTextEdit::append、isReadOnly、QWidgetTextControl::textCursor、QTextCursor::atEnd、QTextCursor::~QTextCursor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：append
// 地址：0x418fdae0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEdit::append(QString const&) */

void QTextEdit::append(QString *param_1)

{
  int iVar1;
  int iVar2;
  QString *in_r1;
  QAbstractSlider *this;
  int iVar3;
  QTextCursor aQStack_1c [8];

  iVar3 = *(int *)(param_1 + 4);
  iVar1 = isReadOnly((QTextEdit *)param_1);
  if (iVar1 == 0) {
    QWidgetTextControl::textCursor();
    iVar1 = QTextCursor::atEnd();
    QTextCursor::~QTextCursor(aQStack_1c);
  }
  else {
    iVar1 = QAbstractSlider::value(*(QAbstractSlider **)(iVar3 + 0x134));
    iVar2 = QAbstractSlider::maximum(*(QAbstractSlider **)(iVar3 + 0x134));
    if (iVar1 < iVar2) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  QWidgetTextControl::append(*(QWidgetTextControl **)(iVar3 + 0x18c),in_r1);
  if (iVar1 != 0) {
    this = *(QAbstractSlider **)(iVar3 + 0x134);
    QAbstractSlider::maximum(this);
    QAbstractSlider::setValue((int)this);
  }
  return;
}
