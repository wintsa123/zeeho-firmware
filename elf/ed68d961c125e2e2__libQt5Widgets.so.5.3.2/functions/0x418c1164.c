// 功能：QAbstractSpinBox：设置 LineEdit。
// 名称：setLineEdit
// 地址：0x418c1164
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSpinBox::setLineEdit(QLineEdit*) */

void __thiscall QAbstractSpinBox::setLineEdit(QAbstractSpinBox *this,QLineEdit *param_1)

{
  int iVar1;
  int *piVar2;
  Connection aCStack_1c [8];

  if (param_1 != (QLineEdit *)0x0) {
    piVar2 = *(int **)(this + 4);
    if ((int *)piVar2[0x40] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[0x40] + 0x10))();
    }
    piVar2[0x40] = (int)param_1;
    iVar1 = QLineEdit::validator(param_1);
    if (iVar1 == 0) {
      QLineEdit::setValidator((QLineEdit *)piVar2[0x40],(QValidator *)piVar2[0x6e]);
    }
    if (this != *(QAbstractSpinBox **)(*(int *)((QWidget *)piVar2[0x40] + 4) + 8)) {
      QWidget::setParent((QWidget *)piVar2[0x40],(QWidget *)this);
    }
    QLineEdit::setFrame((QLineEdit *)piVar2[0x40],false);
    QWidget::setFocusProxy((QWidget *)piVar2[0x40],(QWidget *)this);
    QWidget::setAcceptDrops((QWidget *)piVar2[0x40],false);
    if (piVar2[0x54] != 0) {
      QObject::connect(aCStack_1c,piVar2[0x40],"2textChanged(QString)",this,
                       "1_q_editorTextChanged(QString)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
      QObject::connect(aCStack_1c,piVar2[0x40],"2cursorPositionChanged(int,int)",this,
                       "1_q_editorCursorPositionChanged(int,int)",0);
      QMetaObject::Connection::~Connection(aCStack_1c);
    }
    (**(code **)(*piVar2 + 0x3c))(piVar2);
    QWidget::setContextMenuPolicy((QWidget *)piVar2[0x40],0);
    iVar1 = FUN_418739be(this,0xf);
    if (iVar1 != 0) {
      QWidget::show((QWidget *)piVar2[0x40]);
    }
    iVar1 = FUN_418739be(this,0xf);
    if (iVar1 != 0) {
      (**(code **)(*piVar2 + 0x1c))(piVar2);
    }
  }
  return;
}
