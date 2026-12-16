// 功能：BaseDialog：显示 WarningDialog。
// 名称：showWarningDialog
// 地址：0xea518
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::showWarningDialog(DIALOG_INFO) */

void __thiscall BaseDialog::showWarningDialog(BaseDialog *this,DIALOG_INFO *param_2)

{
  BaseDialog BVar1;
  QDebug *pQVar2;
  GeneralDialog *pGVar3;
  int iVar4;
  QWidget *pQVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 in_stack_ffffff74;
  undefined2 uVar8;
  RefCount *local_64;
  QDebug aQStack_60 [4];
  QDateTime aQStack_5c [4];
  int local_58;
  RefCount *local_54;
  RefCount *local_50;
  int local_4c;
  RefCount *local_48;
  undefined4 local_44;
  undefined4 local_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  uVar8 = (undefined2)((uint)in_stack_ffffff74 >> 0x10);
  QString::QString((QString *)&local_64," ");
  local_44 = 1;
  local_40 = 0x1d5;
  local_3c = "../../../baseview/basedialog.cpp";
  local_38 = "void BaseDialog::showWarningDialog(DIALOG_INFO)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_60,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_58,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_54);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_54);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1d5);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showWarningDialog");
  QString::QString((QString *)&local_50,"===| %1, %2");
  QString::arg((QString *)&local_4c,(QString *)&local_50,*(undefined4 *)(param_2 + 4),0,10,
               CONCAT22(uVar8,0x20));
  QString::arg((QString *)&local_48,(QString *)&local_4c,*(undefined4 *)(param_2 + 0xc),0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_48);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_4c);
  QString::~QString((QString *)&local_50);
  QString::~QString((QString *)&local_54);
  QString::~QString((QString *)&local_58);
  QDateTime::~QDateTime(aQStack_5c);
  QDebug::~QDebug(aQStack_60);
  if (*(int *)(this + 0x100) == 0) {
    pQVar5 = *(QWidget **)(*(int *)(this + 4) + 8);
    pGVar3 = operator_new(200);
    GeneralDialog::GeneralDialog(pGVar3,pQVar5);
    *(GeneralDialog **)(this + 0x100) = pGVar3;
  }
  if (*(int *)(param_2 + 4) == 2) {
    if (*(int *)(param_2 + 0xc) == 0x84) {
      showAlarmDialog(this);
      goto LAB_000ea7aa;
    }
    iVar7 = *(int *)(*(int *)(this + 4) + 8);
    local_44 = 0xf0;
    local_40 = 0x131;
    local_3c = (char *)0x30f;
    local_38 = (char *)0x217;
    local_48 = (RefCount *)&DAT_00190d24;
    GeneralDialog::setDialogBackground
              (*(GeneralDialog **)(this + 0x100),(QRect *)&local_44,(QString *)&local_48,false);
    QString::~QString((QString *)&local_48);
    iVar4 = ConfigWord::GetInstance();
    if (((*(char *)(iVar4 + 10) == '\x19') && (*(int *)(param_2 + 0xc) == 0x21)) &&
       (*(int *)(iVar7 + 0x1c0) < 0x33)) {
      local_44 = 1;
      local_40 = 0x1e2;
      local_3c = "../../../baseview/basedialog.cpp";
      local_38 = "void BaseDialog::showWarningDialog(DIALOG_INFO)";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_4c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1e2);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showWarningDialog");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|showWarningDialog Error Speed");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      QDateTime::~QDateTime((QDateTime *)&local_50);
      QDebug::~QDebug((QDebug *)&local_54);
      goto LAB_000ea7aa;
    }
    if (*(int *)(*(int *)param_2 + 4) < 0x2d) {
      local_44 = 1;
      local_40 = 0x1e5;
      local_3c = "../../../baseview/basedialog.cpp";
      local_38 = "void BaseDialog::showWarningDialog(DIALOG_INFO)";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_4c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1e5);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showWarningDialog");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|showWarningDialog1");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      QDateTime::~QDateTime((QDateTime *)&local_50);
      QDebug::~QDebug((QDebug *)&local_54);
      pGVar3 = *(GeneralDialog **)(this + 0x100);
      local_44 = 0xc;
      if (*(int *)(*(int *)param_2 + 4) < 0x17) {
        local_40 = 0x8d;
        local_3c = (char *)0x213;
        local_38 = (char *)0xa4;
        QString::QString((QString *)&local_48,"#FF0000");
        GeneralDialog::setDialogFirstText
                  (pGVar3,(QRect *)&local_44,(QString *)&local_48,0x18,param_2,0,0x84);
      }
      else {
        local_40 = 0x78;
        local_3c = (char *)0x213;
        local_38 = (char *)0xaf;
        QString::QString((QString *)&local_48,"#FF0000");
        GeneralDialog::setDialogFirstText
                  (pGVar3,(QRect *)&local_44,(QString *)&local_48,0x18,param_2,0,0x84);
      }
      QString::~QString((QString *)&local_48);
      local_44 = 0xb1;
      local_40 = 0xcb;
      local_3c = (char *)0x16e;
      local_38 = (char *)0xde;
      pGVar3 = *(GeneralDialog **)(this + 0x100);
      QString::QString((QString *)&local_4c,"#FFFFFF");
      QString::QString((QString *)&local_48,&DAT_0018f619);
      GeneralDialog::setDialogFirstHint
                (pGVar3,(QRect *)&local_44,(QString *)&local_4c,0x14,(QString *)&local_48,false);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      uVar6 = 0;
    }
    else {
      local_44 = 1;
      local_40 = 0x1f1;
      local_3c = "../../../baseview/basedialog.cpp";
      local_38 = "void BaseDialog::showWarningDialog(DIALOG_INFO)";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_4c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1f1);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showWarningDialog");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|showWarningDialog2");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      QDateTime::~QDateTime((QDateTime *)&local_50);
      QDebug::~QDebug((QDebug *)&local_54);
      local_44 = 0xc;
      local_40 = 0x78;
      pGVar3 = *(GeneralDialog **)(this + 0x100);
      local_3c = (char *)0x213;
      local_38 = (char *)0xaf;
      QString::QString((QString *)&local_48,"#FF0000");
      GeneralDialog::setDialogFirstText
                (pGVar3,(QRect *)&local_44,(QString *)&local_48,0x18,param_2,0,0x84);
      QString::~QString((QString *)&local_48);
      local_44 = 0x4f;
      local_40 = 0xcb;
      pGVar3 = *(GeneralDialog **)(this + 0x100);
      local_3c = (char *)0x10c;
      local_38 = (char *)0xde;
      QString::QString((QString *)&local_4c,"#FFFFFF");
      QString::QString((QString *)&local_48,&DAT_0018f619);
      GeneralDialog::setDialogFirstHint
                (pGVar3,(QRect *)&local_44,(QString *)&local_4c,0x14,(QString *)&local_48,false);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      local_44 = 0x125;
      local_40 = 0xcb;
      local_3c = (char *)0x1d0;
      local_38 = (char *)0xde;
      pGVar3 = *(GeneralDialog **)(this + 0x100);
      QString::QString((QString *)&local_4c,"#FFFFFF");
      QString::QString((QString *)&local_48,&DAT_001891ca);
      GeneralDialog::setDialogSecondHint
                (pGVar3,(QRect *)&local_44,(QString *)&local_4c,0x14,(QString *)&local_48,false);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      uVar6 = 1;
    }
    *(undefined4 *)(this + 0x120) = uVar6;
    this[0x124] = SUB41(uVar6,0);
    if ((*(int *)(param_2 + 0xc) - 0x7aU < 9) && (this[0x118] != (BaseDialog)0x0)) {
      iVar4 = MCUCOMModule::GetInstance();
      MCUCOMModule::mcucom_tx_soundeffect_play(iVar4);
    }
  }
  else if (*(int *)(param_2 + 0xc) == 0x2a) {
    local_44 = 1;
    local_40 = 0x1ff;
    local_3c = "../../../baseview/basedialog.cpp";
    local_38 = "void BaseDialog::showWarningDialog(DIALOG_INFO)";
    local_34 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_58,"[BaseWidget]");
    QDateTime::currentDateTime();
    QString::QString((QString *)&local_50,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)&local_4c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_4c);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1ff);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showWarningDialog");
    QString::QString((QString *)&local_48,"===|showWarningDialog3");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_48);
    QDebug::operator<<(pQVar2,endl);
    QString::~QString((QString *)&local_48);
    QString::~QString((QString *)&local_4c);
    QString::~QString((QString *)&local_50);
    QDateTime::~QDateTime((QDateTime *)&local_54);
    QDebug::~QDebug((QDebug *)&local_58);
    DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_44,param_2);
    checkWeatherIcon((QString *)&local_4c,this,(QRect *)&local_44);
    QString::QString((QString *)&local_48,"|");
    QString::split((QString *)&local_58,(QString *)&local_4c,(QString *)&local_48,0,1);
    QString::~QString((QString *)&local_48);
    QString::~QString((QString *)&local_4c);
    QString::~QString((QString *)&local_44);
    if (*(int *)(local_58 + 0xc) - *(int *)(local_58 + 8) != 2) {
      QList<QString>::~QList((QList<QString> *)&local_58);
      goto LAB_000ea7aa;
    }
    local_54 = *(RefCount **)(local_58 + *(int *)(local_58 + 8) * 4 + 0x14);
    QtPrivate::RefCount::ref(local_54);
    local_50 = *(RefCount **)(local_58 + 0x10 + *(int *)(local_58 + 8) * 4);
    QtPrivate::RefCount::ref(local_50);
    local_44 = 0xf0;
    local_40 = 0x131;
    local_3c = (char *)0x30f;
    local_38 = (char *)0x217;
    local_48 = (RefCount *)&DAT_00190c9c;
    GeneralDialog::setDialogBackground
              (*(GeneralDialog **)(this + 0x100),(QRect *)&local_44,(QString *)&local_48,false);
    QString::~QString((QString *)&local_48);
    local_44 = 0xf4;
    local_40 = 0x2e;
    local_3c = (char *)0x12b;
    local_38 = (char *)0x65;
    GeneralDialog::setDialogIcon
              (*(GeneralDialog **)(this + 0x100),(QRect *)&local_44,(QString *)&local_54,false);
    local_44 = 0xc;
    local_40 = 0x77;
    local_3c = (char *)0x213;
    local_38 = (char *)0x94;
    pGVar3 = *(GeneralDialog **)(this + 0x100);
    QString::QString((QString *)&local_48,"#FFED00");
    GeneralDialog::setDialogTitle
              (pGVar3,(QRect *)&local_44,(QString *)&local_48,0x1e,(QString *)&local_50,false);
    QString::~QString((QString *)&local_48);
    local_44 = 0x99;
    local_40 = 0xa1;
    pGVar3 = *(GeneralDialog **)(this + 0x100);
    local_3c = (char *)0x185;
    local_38 = (char *)0xb8;
    QString::QString((QString *)&local_4c,"#FFED00");
    QString::QString((QString *)&local_48,&DAT_00190244);
    GeneralDialog::setDialogFirstText
              (pGVar3,(QRect *)&local_44,(QString *)&local_4c,0x18,(QString *)&local_48,0,0x84);
    QString::~QString((QString *)&local_48);
    QString::~QString((QString *)&local_4c);
    local_44 = 0x4f;
    local_40 = 0xcb;
    pGVar3 = *(GeneralDialog **)(this + 0x100);
    local_3c = (char *)0x10c;
    local_38 = (char *)0xde;
    QString::QString((QString *)&local_4c,"#FFFFFF");
    QString::QString((QString *)&local_48,&DAT_0018f619);
    GeneralDialog::setDialogFirstHint
              (pGVar3,(QRect *)&local_44,(QString *)&local_4c,0x14,(QString *)&local_48,false);
    QString::~QString((QString *)&local_48);
    QString::~QString((QString *)&local_4c);
    local_44 = 0x125;
    local_40 = 0xcb;
    local_3c = (char *)0x1d0;
    local_38 = (char *)0xde;
    pGVar3 = *(GeneralDialog **)(this + 0x100);
    QString::QString((QString *)&local_4c,"#FFFFFF");
    QString::QString((QString *)&local_48,&DAT_001891ca);
    GeneralDialog::setDialogSecondHint
              (pGVar3,(QRect *)&local_44,(QString *)&local_4c,0x14,(QString *)&local_48,false);
    QString::~QString((QString *)&local_48);
    QString::~QString((QString *)&local_4c);
    *(undefined4 *)(this + 0x120) = 5;
    iVar4 = *(int *)(local_58 + 8);
    this[0x124] = (BaseDialog)0x1;
    QString::QString((QString *)&local_44,"/");
    QString::split((QList<QString> *)&local_4c,local_58 + iVar4 * 4 + 0x14,(QRect *)&local_44,0,1);
    QString::~QString((QString *)&local_44);
    iVar4 = *(int *)(local_4c + 0xc) - *(int *)(local_4c + 8);
    if (0 < iVar4) {
      QString::operator=((QString *)&local_64,
                         (QString *)(local_4c + 0x10 + (iVar4 + -1 + *(int *)(local_4c + 8)) * 4));
      QString::QString((QString *)&local_48,".png");
      QString::QString((QString *)&local_44,"");
      QString::replace((QString *)&local_64,(QString *)&local_48,(QRect *)&local_44,1);
      QString::~QString((QString *)&local_44);
      QString::~QString((QString *)&local_48);
    }
    QList<QString>::~QList((QList<QString> *)&local_4c);
    QString::~QString((QString *)&local_50);
    QString::~QString((QString *)&local_54);
    QList<QString>::~QList((QList<QString> *)&local_58);
  }
  else {
    local_44 = 0xf0;
    local_40 = 200;
    local_3c = (char *)0x30f;
    local_38 = (char *)0x217;
    local_48 = (RefCount *)&DAT_00190cdc;
    GeneralDialog::setDialogBackground
              (*(GeneralDialog **)(this + 0x100),(QRect *)&local_44,(QString *)&local_48,false);
    QString::~QString((QString *)&local_48);
    local_44 = 1;
    BVar1 = (BaseDialog)(0x2c < *(int *)(*(int *)param_2 + 4));
    if ((bool)BVar1) {
      local_40 = 0x21b;
      local_3c = "../../../baseview/basedialog.cpp";
      local_38 = "void BaseDialog::showWarningDialog(DIALOG_INFO)";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_4c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x21b);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showWarningDialog");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|showWarningDialog5");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      QDateTime::~QDateTime((QDateTime *)&local_50);
      QDebug::~QDebug((QDebug *)&local_54);
      pGVar3 = *(GeneralDialog **)(this + 0x100);
      local_44 = 0xc;
      local_40 = 0x78;
      local_3c = (char *)0x213;
      local_38 = (char *)0xaf;
      QString::QString((QString *)&local_48,"#FFED00");
      GeneralDialog::setDialogFirstText
                (pGVar3,(QRect *)&local_44,(QString *)&local_48,0x18,param_2,0,0x84);
      QString::~QString((QString *)&local_48);
      local_44 = 0x4f;
      local_40 = 0xcb;
      pGVar3 = *(GeneralDialog **)(this + 0x100);
      local_3c = (char *)0x10c;
      local_38 = (char *)0xde;
      QString::QString((QString *)&local_4c,"#FFFFFF");
      QString::QString((QString *)&local_48,&DAT_0018f619);
      GeneralDialog::setDialogFirstHint
                (pGVar3,(QRect *)&local_44,(QString *)&local_4c,0x14,(QString *)&local_48,false);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      local_44 = 0x125;
      local_40 = 0xcb;
      local_3c = (char *)0x1d0;
      local_38 = (char *)0xde;
      pGVar3 = *(GeneralDialog **)(this + 0x100);
      QString::QString((QString *)&local_4c,"#FFFFFF");
      QString::QString((QString *)&local_48,&DAT_001891ca);
      GeneralDialog::setDialogSecondHint
                (pGVar3,(QRect *)&local_44,(QString *)&local_4c,0x14,(QString *)&local_48,false);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      *(undefined4 *)(this + 0x120) = 4;
    }
    else {
      local_40 = 0x215;
      local_3c = "../../../baseview/basedialog.cpp";
      local_38 = "void BaseDialog::showWarningDialog(DIALOG_INFO)";
      local_34 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_54,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString((QString *)&local_4c,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString((QString *)&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_48);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x215);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showWarningDialog");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"===|showWarningDialog4");
      QDebug::operator<<(pQVar2,endl);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      QDateTime::~QDateTime((QDateTime *)&local_50);
      QDebug::~QDebug((QDebug *)&local_54);
      local_44 = 0xc;
      local_40 = 0x8d;
      pGVar3 = *(GeneralDialog **)(this + 0x100);
      local_3c = (char *)0x213;
      local_38 = (char *)0xa4;
      QString::QString((QString *)&local_48,"#FFED00");
      GeneralDialog::setDialogFirstText
                (pGVar3,(QRect *)&local_44,(QString *)&local_48,0x18,param_2,0,0x84);
      QString::~QString((QString *)&local_48);
      local_44 = 0xb1;
      local_40 = 0xcb;
      local_3c = (char *)0x16e;
      local_38 = (char *)0xde;
      pGVar3 = *(GeneralDialog **)(this + 0x100);
      QString::QString((QString *)&local_4c,"#FFFFFF");
      QString::QString((QString *)&local_48,&DAT_0018f619);
      GeneralDialog::setDialogFirstHint
                (pGVar3,(QRect *)&local_44,(QString *)&local_4c,0x14,(QString *)&local_48,false);
      QString::~QString((QString *)&local_48);
      QString::~QString((QString *)&local_4c);
      *(undefined4 *)(this + 0x120) = 0;
    }
    this[0x124] = BVar1;
  }
  GeneralDialog::setDialogVisiable(*(GeneralDialog **)(this + 0x100),true);
  QWidget::raise();
  this[0x125] = (BaseDialog)0x0;
  this[0x126] = (BaseDialog)0x1;
  DIALOG_INFO::DIALOG_INFO((DIALOG_INFO *)&local_44,param_2);
  local_48 = local_64;
  QtPrivate::RefCount::ref(local_64);
  sig_MessageCenter(this,(QRect *)&local_44,(QString *)&local_48);
  QString::~QString((QString *)&local_48);
  QString::~QString((QString *)&local_44);
LAB_000ea7aa:
  QString::~QString((QString *)&local_64);
  return;
}
