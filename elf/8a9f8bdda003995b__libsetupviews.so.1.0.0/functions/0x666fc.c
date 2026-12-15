// 功能：SetupControl：读取 ItemSetting。
// 名称：getItemSetting
// 地址：0x666fc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::getItemSetting(QString) */

SetupControl * __thiscall SetupControl::getItemSetting(SetupControl *this,QString *param_2)

{
  int iVar1;
  int iVar2;
  QDebug *pQVar3;
  int *piVar4;
  int extraout_r1;
  QVariant *pQVar5;
  code *pcVar6;
  undefined4 *local_74;
  int local_70 [2];
  undefined4 local_68 [2];
  undefined4 local_60;
  QVariant aQStack_58 [16];
  RefCount *local_48;
  undefined4 uStack_44;
  char *local_40;
  RefCount *local_38;
  undefined4 uStack_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  iVar1 = QString::indexOf(param_2,&SetupStrIdConst::setupVolume,0,1);
  if (iVar1 != -1) {
    local_48 = *(RefCount **)param_2;
    QtPrivate::RefCount::ref(local_48);
    getSetupPage((SetupControl *)&local_38,(QString *)&local_48);
    QString::~QString((QString *)&local_48);
    if (local_38 != (RefCount *)0x0) {
      local_48 = *(RefCount **)param_2;
      pcVar6 = *(code **)(*(int *)local_38 + 0xc);
      QtPrivate::RefCount::ref(local_48);
      (*pcVar6)(local_38,(QString *)&local_48,this);
      QString::~QString((QString *)&local_48);
    }
    QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_38);
    goto LAB_00066758;
  }
  getSetupMenu((SetupControl *)local_70);
  if (local_70[0] == 0) {
    local_38 = (RefCount *)0x1;
    uStack_34 = 0x72;
    local_30 = "src/setupcore/setupcontrol.cpp";
    local_2c = "static QVariant SetupControl::getItemSetting(QString)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupcontrol.cpp]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"\x1b[31m");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"\x1b[1m");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"save file is NULL or default get error");
    QDebug::operator<<(pQVar3,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)&local_48);
  }
  local_60 = 0x80000000;
  local_68[0] = 0;
  iVar1 = *(int *)(local_70[0] + 0xc);
  if (*(int *)(iVar1 + 0xc) == 0) {
LAB_00066806:
    pQVar5 = (QVariant *)local_68;
  }
  else {
    iVar2 = 0;
    if (*(int *)(iVar1 + 0x18) != 0) {
      iVar2 = qHash(param_2,*(uint *)(iVar1 + 0x1c));
    }
    iVar1 = *(int *)(local_70[0] + 0xc);
    if (*(int *)(iVar1 + 0x18) == 0) {
      piVar4 = (int *)(local_70[0] + 0xc);
    }
    else {
      __aeabi_uidivmod(iVar2);
      piVar4 = (int *)(*(int *)(iVar1 + 4) + extraout_r1 * 4);
      while ((iVar1 = *piVar4, iVar1 != *(int *)(local_70[0] + 0xc) &&
             ((iVar2 != *(int *)(iVar1 + 4) ||
              (iVar1 = operator==(param_2,(QString *)(iVar1 + 8)), iVar1 == 0))))) {
        piVar4 = (int *)*piVar4;
      }
    }
    if (*piVar4 == *(int *)(local_70[0] + 0xc)) goto LAB_00066806;
    pQVar5 = (QVariant *)(*piVar4 + 0x10);
  }
  QVariant::QVariant(aQStack_58,pQVar5);
  local_74 = &QArrayData::shared_null;
  DataSaveControl::readSettingData((QString *)&local_48,(QVariant *)param_2,(QString *)aQStack_58);
  local_38 = *(RefCount **)this;
  uStack_34 = *(undefined4 *)(this + 4);
  local_30 = *(char **)(this + 8);
  *(RefCount **)this = local_48;
  *(undefined4 *)(this + 4) = uStack_44;
  *(char **)(this + 8) = local_40;
  local_48 = local_38;
  uStack_44 = uStack_34;
  local_40 = local_30;
  QVariant::~QVariant((QVariant *)&local_48);
  QString::~QString((QString *)&local_74);
  QVariant::~QVariant(aQStack_58);
  QVariant::~QVariant((QVariant *)local_68);
  iVar1 = QVariant::isNull();
  if (iVar1 != 0) {
    local_38 = (RefCount *)0x1;
    uStack_34 = 0x78;
    local_30 = "src/setupcore/setupcontrol.cpp";
    local_2c = "static QVariant SetupControl::getItemSetting(QString)";
    local_28 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_48,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupcontrol.cpp]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"\x1b[31m");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"\x1b[1m");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"save val is Null,please check!!");
    QDebug::operator<<(pQVar3,"\x1b[0m \x1b[2m");
    QDebug::~QDebug((QDebug *)&local_48);
  }
  QSharedPointer<SetupMenu>::~QSharedPointer((QSharedPointer<SetupMenu> *)local_70);
LAB_00066758:
  local_38 = (RefCount *)0x1;
  uStack_34 = 0x7b;
  local_30 = "src/setupcore/setupcontrol.cpp";
  local_2c = "static QVariant SetupControl::getItemSetting(QString)";
  local_28 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)local_68,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[setupcontrol.cpp]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"get SETTING:");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_2);
  piVar4 = (int *)QDebug::operator<<(pQVar3,":");
  local_48 = (RefCount *)*piVar4;
  *(int *)((int)local_48 + 0xc) = *(int *)((int)local_48 + 0xc) + 1;
  ::operator<<((QDebug *)aQStack_58,(QDebug *)&local_48,this);
  QDebug::~QDebug((QDebug *)aQStack_58);
  QDebug::~QDebug((QDebug *)&local_48);
  QDebug::~QDebug((QDebug *)local_68);
  return this;
}
