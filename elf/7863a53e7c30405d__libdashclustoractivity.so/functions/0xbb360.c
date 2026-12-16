// 功能：PropertyDelegate GetPERSIST_SYS_PROP_ELECT_CONSUME_VALID 中可见读取持久化设置。
// 名称：GetPERSIST_SYS_PROP_ELECT_CONSUME_VALID
// 地址：0xbb360
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PropertyDelegate::GetPERSIST_SYS_PROP_ELECT_CONSUME_VALID(QString) */

PropertyDelegate * __thiscall
PropertyDelegate::GetPERSIST_SYS_PROP_ELECT_CONSUME_VALID
          (PropertyDelegate *this,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  QDebug *pQVar3;
  RefCount *pRVar4;
  undefined4 uVar5;
  RefCount *local_60;
  QString aQStack_5c [4];
  undefined4 *local_58;
  RefCount *local_54;
  QVariant aQStack_50 [16];
  RefCount *local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  QString::QString(aQStack_5c,"persist.sys.pre_elect_consume_valid");
  QVariant::QVariant(aQStack_50,"fail");
  local_58 = &QArrayData::shared_null;
  DataSaveControl::readSettingData
            ((QString *)&local_40,(QVariant *)aQStack_5c,(QString *)aQStack_50);
  iVar1 = QVariant::userType();
  if (iVar1 == 10) {
    puVar2 = (undefined4 *)QVariant::constData();
    local_60 = (RefCount *)*puVar2;
    QtPrivate::RefCount::ref(local_60);
  }
  else {
    local_54 = (RefCount *)&QArrayData::shared_null;
    iVar1 = QVariant::convert((int)&local_40,(void *)0xa);
    local_60 = local_54;
    if (iVar1 == 0) {
      local_60 = (RefCount *)&QArrayData::shared_null;
    }
    else {
      local_54 = (RefCount *)&QArrayData::shared_null;
    }
    QString::~QString((QString *)&local_54);
  }
  QVariant::~QVariant((QVariant *)&local_40);
  QString::~QString((QString *)&local_58);
  QVariant::~QVariant(aQStack_50);
  QString::~QString(aQStack_5c);
  iVar1 = QString::operator==((QString *)&local_60,"fail");
  if (iVar1 == 0) {
    local_40 = (RefCount *)0x1;
    uStack_3c = 0x77;
    local_38 = "../Menu/ZeehoSet/../DataExchagne/PropertyDelegate.h";
    local_34 = "static QString PropertyDelegate::GetPERSIST_SYS_PROP_ELECT_CONSUME_VALID(QString)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_50,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"readSettingData");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"persist.sys.pre_elect_consume_valid");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"sucess");
    QDebug::operator<<(pQVar3,(QString *)&local_60);
    QDebug::~QDebug((QDebug *)aQStack_50);
    pRVar4 = local_60;
    local_60 = (RefCount *)&QArrayData::shared_null;
    *(RefCount **)this = pRVar4;
  }
  else {
    local_40 = (RefCount *)0x1;
    uStack_3c = 0x77;
    local_38 = "../Menu/ZeehoSet/../DataExchagne/PropertyDelegate.h";
    local_34 = "static QString PropertyDelegate::GetPERSIST_SYS_PROP_ELECT_CONSUME_VALID(QString)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)
             QDebug::operator<<((QDebug *)aQStack_50,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"readSettingData");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"persist.sys.pre_elect_consume_valid");
    QDebug::operator<<(pQVar3,"fail");
    QDebug::~QDebug((QDebug *)aQStack_50);
    pRVar4 = (RefCount *)*param_2;
    if (*(int *)(pRVar4 + 4) != 0) {
      local_40 = pRVar4;
      QtPrivate::RefCount::ref(pRVar4);
      SetPERSIST_SYS_PROP_ELECT_CONSUME_VALID((QString *)&local_40);
      QString::~QString((QString *)&local_40);
    }
    uVar5 = *param_2;
    *param_2 = &QArrayData::shared_null;
    *(undefined4 *)this = uVar5;
  }
  QString::~QString((QString *)&local_60);
  return this;
}
