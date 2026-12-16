// 功能：构造 ComDialog 对象。
// 名称：ComDialog
// 地址：0x41ea0f94
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDialog::ComDialog(QRect, QString, int, QWidget*) */

ComDialog * __thiscall ComDialog::ComDialog(ComDialog *this)

{
  Ui_ComDialogForm *this_00;
  int iVar1;
  LogLoadHelper *pLVar2;
  QString *pQVar3;
  QString *pQVar4;
  QString *in_stack_00000004;
  int in_stack_00000008;
  undefined4 in_stack_0000000c;
  Connection aCStack_40 [4];
  Connection aCStack_3c [4];
  Connection aCStack_38 [4];
  Connection aCStack_34 [8];

  QWidget::QWidget((QWidget *)this,in_stack_0000000c,0);
  *(undefined ***)this = &PTR_metaObject_41f052a0;
  *(undefined ***)(this + 8) = &PTR__ComDialog_41f05370;
  this_00 = operator_new(0x5c);
  *(Ui_ComDialogForm **)(this + 0x18) = this_00;
  Ui_ComDialogForm::setupUi(this_00,(QWidget *)this);
  QObject::connect(aCStack_40,*(undefined4 *)(*(int *)(this + 0x18) + 0x4c),"2btnReleased(QString)",
                   this,"1okClickedSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_40);
  QObject::connect(aCStack_3c,*(undefined4 *)(*(int *)(this + 0x18) + 0x44),"2btnReleased(QString)",
                   this,"1cancelClickedSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_3c);
  QObject::connect(aCStack_38,*(undefined4 *)(*(int *)(this + 0x18) + 0x18),"2pressMask(QPoint)",
                   this,"1dialogClickedSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_38);
  QObject::connect(aCStack_34,*(undefined4 *)(*(int *)(this + 0x18) + 4),"2pressMask(QPoint)",this,
                   "1backgroundClickedSlot()",0);
  QMetaObject::Connection::~Connection(aCStack_34);
  QWidget::setGeometry(this);
  iVar1 = *(int *)in_stack_00000004;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),&DAT_41eb0623,
                     0xffffffff,1);
  if (iVar1 != 0) {
    QLabel::setText(*(QString **)(*(int *)(this + 0x18) + 0x2c));
    iVar1 = *(int *)in_stack_00000004;
    pLVar2 = (LogLoadHelper *)
             QString::compare_helper
                       (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),"OTA Update...",
                        0xffffffff,1);
    if (pLVar2 == (LogLoadHelper *)0x0) {
      QString::QString((QString *)aCStack_38,"V1.1.2.C13");
      pQVar4 = *(QString **)(*(int *)(this + 0x18) + 0x2c);
      QString::fromUtf8((QString *)aCStack_34,"\n      ",-1);
      pQVar3 = (QString *)QString::append(in_stack_00000004);
      QString::~QString((QString *)aCStack_34);
      QString::append(pQVar3);
      QLabel::setText(pQVar4);
      QString::~QString((QString *)aCStack_38);
    }
    else {
      pLVar2 = (LogLoadHelper *)LogLoadHelper::getInstance(pLVar2);
      LogLoadHelper::bindView(pLVar2,this);
    }
  }
  if (in_stack_00000008 == 0) {
    QWidget::hide();
  }
  else if (in_stack_00000008 == 1) {
    QWidget::hide();
    QSpacerItem::changeSize(*(undefined4 *)(*(int *)(this + 0x18) + 0x48),0,0,1,1);
  }
  return this;
}
