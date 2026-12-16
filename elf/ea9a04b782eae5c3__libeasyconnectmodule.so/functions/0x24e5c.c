// 功能：构造 EasyConnectPlugin 对象。
// 名称：EasyConnectPlugin
// 地址：0x24e5c
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectPlugin::EasyConnectPlugin() */

EasyConnectPlugin * __thiscall EasyConnectPlugin::EasyConnectPlugin(EasyConnectPlugin *this)

{
  QList<QString> *this_00;
  QStringList *pQVar1;
  ModuleProperty *pMVar2;
  undefined4 *puVar3;
  int iVar4;
  QString aQStack_4c [4];
  QList<QString> *local_48;
  int local_44;
  undefined4 local_40;
  int local_3c;
  QList<QString> *local_38;
  int local_34;
  undefined4 local_30;
  int local_2c [2];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00048dd0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer((QSharedPointer<QStringList> *)&local_48,pQVar1);
  this_00 = local_48;
  QString::QString((QString *)&local_30,"bluetooth");
  QList<QString>::append(this_00,(QString *)&local_30);
  QString::~QString((QString *)&local_30);
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer((QSharedPointer<QStringList> *)&local_40,pQVar1);
  QString::QString(aQStack_4c,"easyconnect");
  local_38 = local_48;
  local_34 = local_44;
  if (local_44 != 0) {
    FUN_00024b10(&local_34);
  }
  local_30 = local_40;
  local_2c[0] = local_3c;
  if (local_3c != 0) {
    FUN_00024b10(local_2c);
  }
  pMVar2 = operator_new(0x18);
  spappframework::ModuleProperty::ModuleProperty
            (pMVar2,aQStack_4c,(QSharedPointer<QStringList> *)&local_38,(QString *)&local_30,1);
  puVar3 = operator_new(0x10);
  puVar3[3] = pMVar2;
  puVar3[2] = QtSharedPointer::
              ExternalRefCountWithCustomDeleter<spappframework::ModuleProperty,QtSharedPointer::NormalDeleter>
              ::deleter;
  *puVar3 = 1;
  puVar3[1] = 1;
  iVar4 = *(int *)(this + 0xc);
  *(ModuleProperty **)(this + 8) = pMVar2;
  *(undefined4 **)(this + 0xc) = puVar3;
  if (iVar4 != 0) {
    FUN_00024cb2();
  }
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_30);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_38);
  QString::~QString(aQStack_4c);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_40);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_48);
  return this;
}
