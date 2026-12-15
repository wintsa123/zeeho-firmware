// 功能：BaseDialog：显示 HDCDialog。
// 名称：showHDCDialog
// 地址：0xe817c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::showHDCDialog(DIALOG_INFO) */

void __thiscall BaseDialog::showHDCDialog(BaseDialog *this,int param_2)

{
  bool bVar1;
  QDebug *pQVar2;
  GeneralDialog *pGVar3;
  char *pcVar4;
  int iVar5;
  QWidget *pQVar6;
  QColor *pQVar7;
  undefined4 in_stack_ffffff94;
  undefined2 uVar8;
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  uVar8 = (undefined2)((uint)in_stack_ffffff94 >> 0x10);
  local_3c[0] = 1;
  local_3c[1] = 0x27f;
  local_34 = "../../../baseview/basedialog.cpp";
  local_30 = "void BaseDialog::showHDCDialog(DIALOG_INFO)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_4c);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x27f);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"showHDCDialog");
  QString::QString(aQStack_48,"===|showHDCDialog: %1");
  QString::arg((QString *)&local_44,aQStack_48,*(undefined4 *)(param_2 + 0xc),0,10,
               CONCAT22(uVar8,0x20));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_44);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  QDateTime::~QDateTime(aQStack_54);
  QDebug::~QDebug(aQStack_58);
  if (*(int *)(this + 0x108) == 0) {
    pQVar6 = *(QWidget **)(*(int *)(this + 4) + 8);
    pGVar3 = operator_new(200);
    GeneralDialog::GeneralDialog(pGVar3,pQVar6);
    *(GeneralDialog **)(this + 0x108) = pGVar3;
  }
  QString::QString(aQStack_50,"");
  QString::QString(aQStack_4c,"");
  QString::QString(aQStack_48,"");
  iVar5 = *(int *)(param_2 + 0xc);
  if (iVar5 == 0x77) {
    QString::operator=(aQStack_50,&DAT_0018f7af);
    QString::operator=(aQStack_4c,"#FF0000");
LAB_000e82f0:
    QString::operator=(aQStack_48,&DAT_0018f78f);
    bVar1 = true;
  }
  else {
    if (iVar5 < 0x78) {
      if (iVar5 == 0x57) {
        QString::operator=(aQStack_50,&DAT_0018f7fd);
        QString::operator=(aQStack_4c,"#FF0000");
        pcVar4 = &DAT_0018f80d;
      }
      else {
        if (iVar5 == 0x76) {
          QString::operator=(aQStack_50,&DAT_0018f771);
          QString::operator=(aQStack_4c,"#5291FF");
          goto LAB_000e82f0;
        }
        if (iVar5 != 0x3d) goto LAB_000e82b8;
        QString::operator=(aQStack_50,&DAT_0018f827);
        QString::operator=(aQStack_4c,"#FF0000");
        pcVar4 = &DAT_0018f849;
      }
    }
    else {
      if (iVar5 == 0x78) {
        QString::operator=(aQStack_50,&DAT_0018f7cd);
        QString::operator=(aQStack_4c,"#D6AA00");
        goto LAB_000e82f0;
      }
      if (iVar5 == 0x86) {
        QString::operator=(aQStack_50,&DAT_0018f876);
        QString::operator=(aQStack_4c,"#FF0000");
        pcVar4 = &DAT_0018f895;
      }
      else {
LAB_000e82b8:
        QString::operator=(aQStack_50,&DAT_0018f7af);
        QString::operator=(aQStack_4c,"#FF0000");
        pcVar4 = &DAT_0018f78f;
      }
    }
    QString::operator=(aQStack_48,pcVar4);
    bVar1 = false;
  }
  iVar5 = GeneralDialog::getTextWidth(*(GeneralDialog **)(this + 0x108),0x20,aQStack_50);
  local_3c[1] = 0x2f;
  local_3c[0] = 0x200 - (iVar5 + 0x88) / 2;
  local_34 = (char *)(iVar5 + 0x88 + local_3c[0] + -1);
  local_30 = (char *)0x6e;
  GeneralDialog::setBackgroundColor
            (*(QRect **)(this + 0x108),(QString *)local_3c,1.0,(int)aQStack_4c,true);
  if (bVar1) {
    pQVar7 = *(QColor **)(this + 0x108);
    QColor::QColor((QColor *)local_3c,2);
    local_44 = 0;
    local_40 = 0x40a00000;
    GeneralDialog::setDialogShadow(pQVar7,40.0,(QPointF *)local_3c);
  }
  local_3c[0] = 0x1e;
  local_3c[1] = 4;
  local_34 = (char *)0x55;
  local_30 = (char *)0x3b;
  GeneralDialog::setDialogIcon(*(GeneralDialog **)(this + 0x108),(QRect *)local_3c,aQStack_48,false)
  ;
  local_34 = (char *)(iVar5 + 0x69);
  pGVar3 = *(GeneralDialog **)(this + 0x108);
  local_3c[0] = 0x6a;
  local_3c[1] = 0x10;
  local_30 = (char *)0x2f;
  QString::QString((QString *)&local_44,"#FFFFFF");
  GeneralDialog::setDialogTitle(pGVar3,(QRect *)local_3c,(QString *)&local_44,0x20,aQStack_50,false)
  ;
  QString::~QString((QString *)&local_44);
  GeneralDialog::setDialogVisiable(*(GeneralDialog **)(this + 0x108),true);
  QWidget::raise();
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined2 *)(this + 0x124) = 0;
  this[0x126] = (BaseDialog)0x1;
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QString::~QString(aQStack_50);
  return;
}
