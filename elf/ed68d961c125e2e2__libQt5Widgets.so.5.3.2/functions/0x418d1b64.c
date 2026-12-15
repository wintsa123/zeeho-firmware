// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::type、QDate::QDate、QVariant::toTime、QDateTime::QDateTime、QVariant::QVariant，使用字符串 "hh:mm:ss"，并访问全局量 LAB_418d1c26，根据条件分支处理。
// 名称：FUN_418d1b64
// 地址：0x418d1b64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d1b64(QWidgetPrivate *param_1,QVariant *param_2)

{
  int iVar1;
  char *pcVar2;
  QDateTimeEdit *this;
  undefined4 local_38;
  QDateTime aQStack_34 [4];
  QDate aQStack_30 [8];
  undefined4 local_28 [4];

  this = *(QDateTimeEdit **)(param_1 + 4);
  iVar1 = QVariant::type();
  if (iVar1 == 0xf) {
    QDate::QDate(aQStack_30,2000,1,1);
    local_38 = QVariant::toTime();
    QDateTime::QDateTime(aQStack_34,aQStack_30,&local_38,0);
    QVariant::QVariant((QVariant *)local_28,aQStack_34);
    std::swap<QVariant::Private>((Private *)(param_1 + 0x110),(Private *)local_28);
    QVariant::~QVariant((QVariant *)local_28);
    QDateTime::~QDateTime(aQStack_34);
    QDateTimeEdit::setDisplayFormat(this,(QString *)(param_1 + 0x240));
    if (*(int *)(*(int *)(param_1 + 0x1d4) + 4) != 0) goto LAB_418d1c26;
    iVar1 = 8;
    pcVar2 = "hh:mm:ss";
LAB_418d1be6:
    local_28[0] = QString::fromLatin1_helper(pcVar2,iVar1);
  }
  else {
    if (iVar1 != 0x10) {
      if (iVar1 != 0xe) goto LAB_418d1c26;
      QVariant::toDate();
      QTime::QTime((QTime *)&local_38,0,0,0,0);
      QDateTime::QDateTime(aQStack_34,aQStack_30,(QTime *)&local_38,0);
      QVariant::QVariant((QVariant *)local_28,aQStack_34);
      std::swap<QVariant::Private>((Private *)(param_1 + 0x110),(Private *)local_28);
      QVariant::~QVariant((QVariant *)local_28);
      QDateTime::~QDateTime(aQStack_34);
      QDateTimeEdit::setDisplayFormat(this,(QString *)(param_1 + 0x23c));
      if (*(int *)(*(int *)(param_1 + 0x1d4) + 4) != 0) goto LAB_418d1c26;
      iVar1 = 10;
      pcVar2 = "dd/MM/yyyy";
      goto LAB_418d1be6;
    }
    QVariant::operator=((QVariant *)(param_1 + 0x110),param_2);
    QDateTimeEdit::setDisplayFormat(this,(QString *)(param_1 + 0x244));
    if (*(int *)(*(int *)(param_1 + 0x1d4) + 4) != 0) goto LAB_418d1c26;
    local_28[0] = QString::fromLatin1_helper("dd/MM/yyyy hh:mm:ss",0x13);
  }
  QDateTimeEdit::setDisplayFormat(this,(QString *)local_28);
  FUN_4186e0ca((QString *)local_28);
LAB_418d1c26:
  FUN_418d0798(param_1);
  QWidget::setInputMethodHints(this,8);
  QWidgetPrivate::setLayoutItemMargins(param_1,0x22,0);
  return;
}
