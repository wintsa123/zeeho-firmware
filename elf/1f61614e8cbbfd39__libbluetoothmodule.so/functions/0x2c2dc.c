// 功能：构造 BlueToothModulePlugin 对象。
// 名称：BlueToothModulePlugin
// 地址：0x2c2dc
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x0002c306 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* BlueToothModulePlugin::BlueToothModulePlugin() */

BlueToothModulePlugin * __thiscall
BlueToothModulePlugin::BlueToothModulePlugin(BlueToothModulePlugin *this)

{
  QList<QString> *this_00;
  QStringList *pQVar1;
  ModuleProperty *pMVar2;
  undefined4 *puVar3;
  int iVar4;
  QString aQStack_4c [4];
  undefined4 local_48;
  int local_44;
  QList<QString> *local_40;
  int local_3c;
  undefined4 local_38;
  int local_34;
  QList<QString> *local_30;
  int local_2c [2];

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)this = &PTR_metaObject_000689a4;
  qRegisterMetaType<BtServiceEvent>(this,0,1);
  QMetaObject::normalizedType((char *)&local_30);
  QMetaType::registerNormalizedType
            ((QByteArray *)&local_30,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_BTAddr,true>::Delete,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_BTAddr,true>::Create,
             QtMetaTypePrivate::QMetaTypeFunctionHelper<_BTAddr,true>::Destruct);
  QByteArray::~QByteArray((QByteArray *)&local_30);
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer((QSharedPointer<QStringList> *)&local_48,pQVar1);
  pQVar1 = operator_new(4);
  *(undefined4 **)pQVar1 = &QListData::shared_null;
  QSharedPointer<QStringList>::QSharedPointer((QSharedPointer<QStringList> *)&local_40,pQVar1);
  this_00 = local_40;
  QString::QString((QString *)&local_30,"bluetooth_server");
  QList<QString>::append(this_00,(QString *)&local_30);
  QString::~QString((QString *)&local_30);
  QString::QString(aQStack_4c,"bluetooth");
  local_38 = local_48;
  local_34 = local_44;
  if (local_44 != 0) {
    FUN_0002bae6(&local_34);
  }
  local_30 = local_40;
  local_2c[0] = local_3c;
  if (local_3c != 0) {
    FUN_0002bae6(local_2c);
  }
  pMVar2 = operator_new(0x18);
  spappframework::ModuleProperty::ModuleProperty
            (pMVar2,aQStack_4c,(QSharedPointer<QStringList> *)&local_38,(QByteArray *)&local_30);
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
    FUN_0002bf72();
  }
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_30);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_38);
  QString::~QString(aQStack_4c);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_40);
  QSharedPointer<QStringList>::~QSharedPointer((QSharedPointer<QStringList> *)&local_48);
  return this;
}
