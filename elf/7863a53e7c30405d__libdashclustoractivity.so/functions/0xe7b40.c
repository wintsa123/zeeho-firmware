// 功能：BaseDialog：显示 MaintenanceDueDialog。
// 名称：showMaintenanceDueDialog
// 地址：0xe7b40
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::showMaintenanceDueDialog(DIALOG_INFO) */

void __thiscall BaseDialog::showMaintenanceDueDialog(BaseDialog *this,QString *param_2)

{
  QDebug *pQVar1;
  GeneralDialog *pGVar2;
  QWidget *pQVar3;
  QDebug aQStack_50 [4];
  QDateTime aQStack_4c [4];
  QString aQStack_48 [4];
  undefined *local_44;
  undefined *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x25a;
  local_34 = "../../../baseview/basedialog.cpp";
  local_30 = "void BaseDialog::showMaintenanceDueDialog(DIALOG_INFO)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_48,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x25a);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showMaintenanceDueDialog");
  QString::QString((QString *)&local_40,"===|showMaintenanceDueDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_48);
  QDateTime::~QDateTime(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  if (*(int *)(this + 0x104) == 0) {
    pQVar3 = *(QWidget **)(*(int *)(this + 4) + 8);
    pGVar2 = operator_new(200);
    GeneralDialog::GeneralDialog(pGVar2,pQVar3);
    *(GeneralDialog **)(this + 0x104) = pGVar2;
  }
  local_3c = 0xf0;
  uStack_38 = 200;
  local_34 = (char *)0x30f;
  local_30 = (char *)0x217;
  local_40 = &DAT_00190e10;
  GeneralDialog::setDialogBackground
            (*(GeneralDialog **)(this + 0x104),(QRect *)&local_3c,(QString *)&local_40,false);
  QString::~QString((QString *)&local_40);
  local_3c = 0xc;
  uStack_38 = 0x80;
  local_34 = (char *)0x213;
  local_30 = (char *)0x9d;
  pGVar2 = *(GeneralDialog **)(this + 0x104);
  QString::QString((QString *)&local_40,"#FFED00");
  GeneralDialog::setDialogTitle(pGVar2,(QRect *)&local_3c,(QString *)&local_40,0x1e,param_2,false);
  QString::~QString((QString *)&local_40);
  pGVar2 = *(GeneralDialog **)(this + 0x104);
  local_3c = 0xc;
  uStack_38 = 0xaa;
  local_34 = (char *)0x213;
  local_30 = (char *)0xe9;
  QString::QString((QString *)&local_40,"#FFED00");
  local_44 = &DAT_00190d64;
  GeneralDialog::setDialogFirstText
            (pGVar2,(QRect *)&local_3c,(QString *)&local_40,0x18,(QString *)&local_44,0,0x84);
  QString::~QString((QString *)&local_44);
  QString::~QString((QString *)&local_40);
  pGVar2 = *(GeneralDialog **)(this + 0x104);
  local_3c = 0xc;
  uStack_38 = 0xf0;
  local_34 = (char *)0x213;
  local_30 = (char *)0x123;
  QString::QString((QString *)&local_40,"#FFED00");
  local_44 = &DAT_00190dbc;
  GeneralDialog::setDialogSecondText
            (pGVar2,(QRect *)&local_3c,(QString *)&local_40,0x14,(QString *)&local_44,false);
  QString::~QString((QString *)&local_44);
  QString::~QString((QString *)&local_40);
  local_3c = 0x76;
  uStack_38 = 0x134;
  pGVar2 = *(GeneralDialog **)(this + 0x104);
  local_34 = (char *)0x10c;
  local_30 = (char *)0x147;
  QString::QString((QString *)&local_44,"#FFFFFF");
  QString::QString((QString *)&local_40,&DAT_0018f687);
  GeneralDialog::setDialogFirstHint
            (pGVar2,(QRect *)&local_3c,(QString *)&local_44,0x14,(QString *)&local_40,false);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  local_3c = 0x125;
  uStack_38 = 0x134;
  local_34 = (char *)0x1a8;
  local_30 = (char *)0x147;
  pGVar2 = *(GeneralDialog **)(this + 0x104);
  QString::QString((QString *)&local_44,"#FFFFFF");
  QString::QString((QString *)&local_40,&DAT_0018f70e);
  GeneralDialog::setDialogSecondHint
            (pGVar2,(QRect *)&local_3c,(QString *)&local_44,0x14,(QString *)&local_40,false);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  GeneralDialog::setDialogVisiable(*(GeneralDialog **)(this + 0x104),true);
  QWidget::raise();
  *(undefined4 *)(this + 0x120) = 2;
  *(undefined2 *)(this + 0x124) = 1;
  this[0x126] = (BaseDialog)0x1;
  return;
}
