// 功能：GeneralDialog：设置 DialogShowDetails。
// 名称：setDialogShowDetails
// 地址：0x1136a8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* GeneralDialog::setDialogShowDetails(QRect const&, QString const&, QString const&, QString const&)
    */

void __thiscall
GeneralDialog::setDialogShowDetails
          (GeneralDialog *this,QRect *param_1,QString *param_2,QString *param_3,QString *param_4)

{
  QDebug *pQVar1;
  GeneralDialog *pGVar2;
  QWidget *pQVar3;
  QWidget *pQVar4;
  undefined4 in_stack_ffffffb0;
  undefined2 uVar5;
  RefCount *local_48;
  undefined4 local_44;
  undefined4 *local_40;
  undefined4 local_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  uVar5 = (undefined2)((uint)in_stack_ffffffb0 >> 0x10);
  local_40 = (undefined4 *)0x1;
  local_3c = 0x87;
  local_38 = "../../../baseview/dashdialog/generaldialog.cpp";
  local_34 =
  "void GeneralDialog::setDialogShowDetails(const QRect&, const QString&, const QString&, const QString&)"
  ;
  local_30 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[GeneralDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x87);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"setDialogShowDetails");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_4);
  QDebug::operator<<(pQVar1,*(int *)(*(int *)param_4 + 4));
  QDebug::~QDebug((QDebug *)&local_44);
  QWidget::setGeometry((QRect *)this);
  local_40 = (undefined4 *)&DAT_0019b0d8;
  QWidget::setStyleSheet((QString *)this);
  QString::~QString((QString *)&local_40);
  QPixmap::QPixmap((QPixmap *)&local_40,param_2,0);
  QLabel::setPixmap((QPixmap *)this);
  pQVar3 = (QWidget *)(this + 0x50);
  pQVar4 = (QWidget *)(this + 0x80);
  QPixmap::~QPixmap((QPixmap *)&local_40);
  QWidget::setParent(pQVar3);
  QWidget::setParent(pQVar4);
  QString::QString((QString *)&local_44,"background-color: transparent;color: %1;");
  QString::arg((QString *)&local_40,(QDebug *)&local_44,param_3,0,CONCAT22(uVar5,0x20));
  QWidget::setStyleSheet((QString *)pQVar3);
  pGVar2 = this + 0x18;
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  local_48 = *(RefCount **)param_4;
  QtPrivate::RefCount::ref(local_48);
  local_40 = (undefined4 *)0x1;
  if (*(int *)(*(int *)param_4 + 4) < 0x85) {
    local_3c = 0x92;
    local_38 = "../../../baseview/dashdialog/generaldialog.cpp";
    local_34 =
    "void GeneralDialog::setDialogShowDetails(const QRect&, const QString&, const QString&, const QString&)"
    ;
    local_30 = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)&local_44,"condition1");
    QDebug::~QDebug((QDebug *)&local_44);
    local_40 = (undefined4 *)0xc;
    local_3c = 8;
    local_38 = (char *)0x213;
    local_34 = (char *)0xc7;
    QWidget::setGeometry((QRect *)pQVar3);
    QFont::setPixelSize((int)pGVar2);
  }
  else {
    local_3c = 0x96;
    local_38 = "../../../baseview/dashdialog/generaldialog.cpp";
    local_34 =
    "void GeneralDialog::setDialogShowDetails(const QRect&, const QString&, const QString&, const QString&)"
    ;
    local_30 = "default";
    QMessageLogger::debug();
    QDebug::operator<<((QDebug *)&local_44,"condition2");
    QDebug::~QDebug((QDebug *)&local_44);
    local_40 = (undefined4 *)0x10;
    local_3c = 8;
    local_38 = (char *)0x20f;
    local_34 = (char *)0xc5;
    QWidget::setGeometry((QRect *)pQVar3);
    QFont::setPixelSize((int)pGVar2);
    if (0xb6 < *(int *)(*(int *)param_4 + 4)) {
      local_40 = (undefined4 *)0x1;
      local_3c = 0x9a;
      local_38 = "../../../baseview/dashdialog/generaldialog.cpp";
      local_34 =
      "void GeneralDialog::setDialogShowDetails(const QRect&, const QString&, const QString&, const QString&)"
      ;
      local_30 = "default";
      QMessageLogger::debug();
      QDebug::operator<<((QDebug *)&local_44,"condition3");
      QDebug::~QDebug((QDebug *)&local_44);
      QString::left((int)&local_44);
      FUN_001116c2((QString *)&local_40,local_44,"...");
      QString::operator=((QString *)&local_48,(QString *)&local_40);
      QString::~QString((QString *)&local_40);
      QString::~QString((QString *)&local_44);
    }
  }
  QWidget::setFont((QFont *)pQVar3);
  FUN_0011176c((QString *)&local_40,(QString *)&local_48);
  QLabel::setText((QString *)pQVar3);
  QString::~QString((QString *)&local_40);
  QLabel::setWordWrap(SUB41(pQVar3,0));
  QLabel::setAlignment(pQVar3,1);
  local_40 = (undefined4 *)0xb1;
  local_3c = 0xca;
  local_38 = (char *)0x16e;
  local_34 = (char *)0xdd;
  QWidget::setGeometry((QRect *)pQVar4);
  QString::QString((QString *)&local_40,"background-color: transparent;color: #FFFFFF;");
  QWidget::setStyleSheet((QString *)pQVar4);
  QString::~QString((QString *)&local_40);
  QFont::setPixelSize((int)pGVar2);
  QWidget::setFont((QFont *)pQVar4);
  QCoreApplication::translate((char *)&local_40,"TrMenu",&DAT_0018f619,0);
  local_44 = local_40;
  local_40 = &QArrayData::shared_null;
  QString::~QString((QString *)&local_40);
  QLabel::setText((QString *)pQVar4);
  QString::~QString((QString *)&local_44);
  QLabel::setAlignment(pQVar4,0x84);
  QString::~QString((QString *)&local_48);
  return;
}
