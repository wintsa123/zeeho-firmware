// 功能：InfoModuleImpl：设置 SmartPhoneInfo。
// 名称：setSmartPhoneInfo
// 地址：0x42099b10
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::setSmartPhoneInfo(QString const&, QString const&, QVariant const&) */

undefined4 __thiscall
InfoModuleImpl::setSmartPhoneInfo
          (InfoModuleImpl *this,QString *param_1,QString *param_2,QVariant *param_3)

{
  QMapData<QString,QVariant> *pQVar1;
  QDebug *pQVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  QVariant *pQVar6;
  undefined4 uVar7;
  QMapData<QString,QVariant> *local_5c;
  QDebug aQStack_58 [4];
  QMapData<QString,QVariant> *local_54;
  undefined4 local_50 [2];
  undefined4 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  char *local_38;
  char *local_34;
  char *local_30;

  local_5c = (QMapData<QString,QVariant> *)&QMapDataBase::shared_null;
  if (*(int *)(*(int *)param_2 + 4) == 0) {
    local_40 = 1;
    uStack_3c = 0xb8;
    local_38 = "infomoduleimpl.cpp";
    local_34 =
    "int InfoModuleImpl::setSmartPhoneInfo(const QString&, const QString&, const QVariant&)";
    local_30 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setSmartPhoneInfo");
    QDebug::operator<<(pQVar2," failed. moduleName is Empty.");
    uVar7 = 0xffffffff;
    QDebug::~QDebug((QDebug *)local_50);
    goto LAB_42099b80;
  }
  iVar3 = QMapData<QString,QVariant>::findNode
                    (*(QMapData<QString,QVariant> **)(this + 0x14),param_1);
  if (iVar3 != 0) {
    local_48 = 0x80000000;
    local_50[0] = 0;
    iVar3 = QMapData<QString,QVariant>::findNode
                      (*(QMapData<QString,QVariant> **)(this + 0x14),param_1);
    if (iVar3 == 0) {
      pQVar6 = (QVariant *)local_50;
    }
    else {
      pQVar6 = (QVariant *)(iVar3 + 0x10);
    }
    QVariant::QVariant((QVariant *)&local_40,pQVar6);
    QVariant::toMap();
    pQVar1 = local_54;
    local_54 = local_5c;
    local_5c = pQVar1;
    QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_54);
    QVariant::~QVariant((QVariant *)&local_40);
    QVariant::~QVariant((QVariant *)local_50);
  }
  iVar3 = QVariant::toBool();
  if (iVar3 == 0) {
    QMap<QString,QVariant>::detach((QMap<QString,QVariant> *)&local_5c);
    iVar3 = 0;
    while (iVar4 = QMapData<QString,QVariant>::findNode(local_5c,param_2), pQVar1 = local_5c,
          iVar4 != 0) {
      QString::~QString((QString *)(iVar4 + 0xc));
      QVariant::~QVariant((QVariant *)(iVar4 + 0x10));
      QMapDataBase::freeNodeAndRebalance((QMapNodeBase *)pQVar1);
      iVar3 = iVar3 + 1;
    }
    if (iVar3 == 0) {
      local_40 = 1;
      uStack_3c = 0xc2;
      local_38 = "infomoduleimpl.cpp";
      local_34 =
      "int InfoModuleImpl::setSmartPhoneInfo(const QString&, const QString&, const QVariant&)";
      local_30 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_50,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setSmartPhoneInfo");
      QDebug::operator<<(pQVar2,"moduleName is not in list, do nothing for state off");
      QDebug::~QDebug((QDebug *)local_50);
LAB_42099c88:
      uVar7 = 1;
      goto LAB_42099b80;
    }
  }
  else {
    iVar3 = QMapData<QString,QVariant>::findNode(local_5c,param_2);
    if (iVar3 != 0) goto LAB_42099c88;
    QMap<QString,QVariant>::insert((QMap<QString,QVariant> *)&local_5c,param_2,param_3);
  }
  QVariant::QVariant((QVariant *)&local_40,(QMap *)&local_5c);
  QMap<QString,QVariant>::insert
            ((QMap<QString,QVariant> *)(this + 0x14),param_1,(QVariant *)&local_40);
  QVariant::~QVariant((QVariant *)&local_40);
  local_40 = 1;
  uStack_3c = 0xcf;
  local_38 = "infomoduleimpl.cpp";
  local_34 =
  "int InfoModuleImpl::setSmartPhoneInfo(const QString&, const QString&, const QVariant&)";
  local_30 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"setSmartPhoneInfo");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update ");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
  puVar5 = (undefined4 *)QDebug::operator<<(pQVar2," to ");
  local_54 = (QMapData<QString,QVariant> *)*puVar5;
  *(int *)(local_54 + 0xc) = *(int *)(local_54 + 0xc) + 1;
  operator<<((QDebug *)local_50,(QDebug *)&local_54,(QMap<QString,QVariant> *)&local_5c);
  QDebug::~QDebug((QDebug *)local_50);
  QDebug::~QDebug((QDebug *)&local_54);
  QDebug::~QDebug(aQStack_58);
  uVar7 = 0;
LAB_42099b80:
  QMap<QString,QVariant>::~QMap((QMap<QString,QVariant> *)&local_5c);
  return uVar7;
}
