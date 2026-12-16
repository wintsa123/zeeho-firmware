// 功能：实现 actionEvent：处理相关业务逻辑；调用 QToolButton::actionEvent、QObject::connect、QMetaObject::Connection::~Connection、FUN_4186e0fe、FUN_4186e10c，使用字符串 "2triggered()"，根据条件分支处理，读写参数对象字段。
// 名称：actionEvent
// 地址：0x41904d4c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolButton::actionEvent(QActionEvent*) */

void __thiscall QToolButton::actionEvent(QToolButton *this,QActionEvent *param_1)

{
  short sVar1;
  QObject *pQVar2;
  int iVar3;
  QObject *pQVar4;
  Connection aCStack_1c [8];

  sVar1 = *(short *)(param_1 + 8);
  iVar3 = *(int *)(this + 4);
  pQVar4 = *(QObject **)(param_1 + 0xc);
  if (sVar1 == 0x72) {
    QObject::connect(aCStack_1c,pQVar4,"2triggered()",this,"1_q_actionTriggered()",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
  }
  else if (sVar1 == 0x73) {
    if (*(QObject **)(iVar3 + 0x168) == pQVar4) {
      *(undefined4 *)(iVar3 + 0x168) = 0;
    }
    pQVar2 = (QObject *)FUN_4186e0fe(iVar3 + 0x148);
    if (pQVar4 == pQVar2) {
      FUN_4186e10c(iVar3 + 0x148,0);
    }
    QObject::disconnect(pQVar4,(char *)0x0,(QObject *)this,(char *)0x0);
  }
  else if ((sVar1 == 0x71) && (*(QObject **)(iVar3 + 0x168) == pQVar4)) {
    setDefaultAction((QAction *)this);
  }
  QWidget::paintEvent((QPaintEvent *)this);
  return;
}
