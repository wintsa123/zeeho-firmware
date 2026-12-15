// 功能：BaseDialog：显示 NFCDialog。
// 名称：showNFCDialog
// 地址：0xe8574
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::showNFCDialog() */

void __thiscall BaseDialog::showNFCDialog(BaseDialog *this)

{
  QDebug *pQVar1;
  GeneralDialog *pGVar2;
  int iVar3;
  QWidget *pQVar4;
  QRect *pQVar5;
  QDebug aQStack_4c [4];
  QDateTime aQStack_48 [4];
  RefCount *local_44;
  RefCount *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x2c2;
  local_34 = "../../../baseview/basedialog.cpp";
  local_30 = "void BaseDialog::showNFCDialog()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_4c,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_44,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)&local_40);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2c2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"showNFCDialog");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|showNFCDialog");
  QDebug::operator<<(pQVar1,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  QDateTime::~QDateTime(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  if (*(int *)(this + 0x10c) == 0) {
    pQVar4 = *(QWidget **)(*(int *)(this + 4) + 8);
    pGVar2 = operator_new(200);
    GeneralDialog::GeneralDialog(pGVar2,pQVar4);
    *(GeneralDialog **)(this + 0x10c) = pGVar2;
  }
  pQVar5 = *(QRect **)(this + 0x10c);
  local_34 = (char *)0x3ff;
  local_30 = (char *)0x257;
  local_3c = 0;
  uStack_38 = 0;
  QString::QString((QString *)&local_40,"#000000");
  GeneralDialog::setBackgroundColor(pQVar5,(QString *)&local_3c,0.5,(int)&local_40,false);
  QString::~QString((QString *)&local_40);
  iVar3 = ConfigWord::GetInstance();
  if (*(char *)(iVar3 + 10) == '\x19') {
    local_3c = 0x4e;
    uStack_38 = 0x7d;
    local_34 = (char *)0x3b1;
    local_30 = (char *)0x1db;
    local_40 = (RefCount *)&DAT_00190a48;
    GeneralDialog::setDialogIcon
              (*(GeneralDialog **)(this + 0x10c),(QRect *)&local_3c,(QString *)&local_40,false);
  }
  else {
    iVar3 = ConfigWord::GetInstance();
    if (*(char *)(iVar3 + 10) == -0x80) {
      local_3c = 0x4e;
      uStack_38 = 0x7d;
      local_34 = (char *)0x3b1;
      local_30 = (char *)0x1db;
      local_40 = (RefCount *)&DAT_00190948;
      GeneralDialog::setDialogIcon
                (*(GeneralDialog **)(this + 0x10c),(QRect *)&local_3c,(QString *)&local_40,false);
    }
    else {
      iVar3 = ConfigWord::GetInstance();
      if (*(char *)(iVar3 + 10) == -0x7f) {
        local_3c = 0x4e;
        uStack_38 = 0x7d;
        local_34 = (char *)0x3b1;
        local_30 = (char *)0x1db;
        local_40 = (RefCount *)&DAT_00190988;
        GeneralDialog::setDialogIcon
                  (*(GeneralDialog **)(this + 0x10c),(QRect *)&local_3c,(QString *)&local_40,false);
      }
      else {
        iVar3 = ConfigWord::GetInstance();
        if (*(char *)(iVar3 + 10) == '\x1b') {
          local_3c = 0x4e;
          uStack_38 = 0x7d;
          local_34 = (char *)0x3b1;
          local_30 = (char *)0x1db;
          local_40 = (RefCount *)&DAT_001909c8;
          GeneralDialog::setDialogIcon
                    (*(GeneralDialog **)(this + 0x10c),(QRect *)&local_3c,(QString *)&local_40,false
                    );
        }
        else {
          iVar3 = ConfigWord::GetInstance();
          if (*(char *)(iVar3 + 10) != '\x1c') goto LAB_000e878a;
          local_3c = 0x4e;
          uStack_38 = 0x7d;
          local_34 = (char *)0x3b1;
          local_30 = (char *)0x1db;
          local_40 = (RefCount *)&DAT_00190a08;
          GeneralDialog::setDialogIcon
                    (*(GeneralDialog **)(this + 0x10c),(QRect *)&local_3c,(QString *)&local_40,false
                    );
        }
      }
    }
  }
  QString::~QString((QString *)&local_40);
LAB_000e878a:
  QString::left((int)&local_44);
  local_40 = local_44;
  QtPrivate::RefCount::ref(local_44);
  QString::fromUtf8((QString *)&local_3c,"\n",-1);
  QString::append((QString *)&local_40);
  QString::~QString((QString *)&local_3c);
  QString::mid((int)&local_3c,(int)(this + 0xe0));
  FUN_000e6e94(aQStack_48,local_40,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  local_3c = 0x6d;
  uStack_38 = 0xb4;
  pGVar2 = *(GeneralDialog **)(this + 0x10c);
  local_34 = (char *)0x1a7;
  local_30 = (char *)0x121;
  QString::QString((QString *)&local_40,"#FFFFFF");
  GeneralDialog::setDialogFirstText
            (pGVar2,(QString *)&local_3c,(QString *)&local_40,0x28,aQStack_48,0,1);
  QString::~QString((QString *)&local_40);
  local_3c = 0x6d;
  uStack_38 = 0x1a5;
  local_34 = (char *)0x154;
  local_30 = (char *)0x1bc;
  pGVar2 = *(GeneralDialog **)(this + 0x10c);
  QString::QString((QString *)&local_44,"#FFFFFF");
  QString::QString((QString *)&local_40,&DAT_0018f619);
  GeneralDialog::setDialogFirstHint
            (pGVar2,(QRect *)&local_3c,(QString *)&local_44,0x18,(QString *)&local_40,false);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  GeneralDialog::setDialogVisiable(*(GeneralDialog **)(this + 0x10c),true);
  QWidget::raise();
  *(undefined4 *)(this + 0x120) = 0;
  *(undefined2 *)(this + 0x124) = 0;
  this[0x126] = (BaseDialog)0x1;
  QString::~QString((QString *)aQStack_48);
  return;
}
