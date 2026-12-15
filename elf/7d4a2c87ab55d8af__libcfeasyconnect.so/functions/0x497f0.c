// 功能：构造 CfEasyConnectActivity 对象。
// 名称：CfEasyConnectActivity
// 地址：0x497f0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectActivity::CfEasyConnectActivity() */

CfEasyConnectActivity * __thiscall
CfEasyConnectActivity::CfEasyConnectActivity(CfEasyConnectActivity *this)

{
  QDebug *pQVar1;
  ActivityProperty *pAVar2;
  undefined4 *puVar3;
  int iVar4;
  QString aQStack_58 [4];
  undefined4 *local_54;
  QString aQStack_50 [4];
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_000cc1c0;
  *(undefined ***)(this + 8) = &PTR__CfEasyConnectActivity_000cc20c;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  local_3c = 1;
  local_38 = 0x21;
  local_34 = "cfeasyconnectactivity.cpp";
  local_30 = "CfEasyConnectActivity::CfEasyConnectActivity()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[cfeasyconnectactivity]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CfEasyConnectActivity");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x21);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_44);
  local_4c = 0;
  local_48 = 0;
  QString::QString(aQStack_58,"cfeasyconnect");
  local_44 = local_4c;
  local_40 = local_48;
  if (local_48 != 0) {
    FUN_00049296(&local_40);
  }
  QString::QString(aQStack_50,"p");
  local_54 = &QListData::shared_null;
  QList<QString>::append((QList<QString> *)&local_54,aQStack_50);
  pAVar2 = operator_new(0x28);
  local_3c = local_44;
  local_38 = local_40;
  if (local_40 != 0) {
    FUN_00049296(&local_38);
  }
  spappframework::ActivityProperty::ActivityProperty
            (pAVar2,aQStack_58,0,(QSharedPointer<spappframework::ActivityEventCbk> *)&local_3c,
             (QList<QString> *)&local_54,4,0,0);
  QSharedPointer<spappframework::ActivityEventCbk>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityEventCbk> *)&local_3c);
  *(undefined ***)pAVar2 = &PTR__CfEasyConnectProperty_000cb82c;
  puVar3 = operator_new(0x10);
  puVar3[3] = pAVar2;
  puVar3[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<CfEasyConnectProperty,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar3 = 1;
  puVar3[1] = 1;
  iVar4 = *(int *)(this + 0x10);
  *(ActivityProperty **)(this + 0xc) = pAVar2;
  *(undefined4 **)(this + 0x10) = puVar3;
  if (iVar4 != 0) {
    FUN_000493fc();
  }
  QList<QString>::~QList((QList<QString> *)&local_54);
  QString::~QString(aQStack_50);
  QSharedPointer<spappframework::ActivityEventCbk>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityEventCbk> *)&local_44);
  QString::~QString(aQStack_58);
  QSharedPointer<spappframework::ActivityEventCbk>::~QSharedPointer
            ((QSharedPointer<spappframework::ActivityEventCbk> *)&local_4c);
  return this;
}
