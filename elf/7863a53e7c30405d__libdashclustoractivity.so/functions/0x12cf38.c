// 功能：构造 RideDataInfo 对象。
// 名称：RideDataInfo
// 地址：0x12cf38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::RideDataInfo(QWidget*) */

RideDataInfo * __thiscall RideDataInfo::RideDataInfo(RideDataInfo *this,QWidget *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  bool bVar4;
  undefined1 auStack_b8 [4];
  undefined1 auStack_b4 [4];
  undefined1 auStack_b0 [4];
  undefined1 auStack_ac [4];
  int local_a8 [2];
  QSharedPointer<OperatorWidget> aQStack_a0 [8];
  undefined *local_98;
  undefined4 local_94;
  QString *local_90;
  undefined4 local_8c;
  QString *local_88;
  undefined4 local_84;
  QString *local_80;
  undefined4 local_7c;
  code *local_78;
  undefined4 uStack_74;
  code *local_70;
  undefined4 local_6c;
  code *local_68;
  undefined4 local_64;
  code *local_60;
  undefined4 local_5c;
  code *local_58;
  undefined4 local_54;
  code *local_50;
  undefined4 local_4c;
  code *local_48;
  undefined4 local_44;
  code *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 auStack_2c [2];

  OperatorWidget::OperatorWidget((OperatorWidget *)this,param_1);
  *(undefined **)(this + 8) = &DAT_0212c450;
  *(undefined4 *)(this + 0x68) = 0;
  *(undefined ***)this = &PTR_metaObject_0212c30c;
  local_98 = &DAT_0019e058;
  local_94 = 3;
  QList<RideDataInfo::InfoType>::QList(this + 0x6c,&DAT_0019e058,3);
  QString::QString((QString *)&local_40,&DAT_0018914c);
  QString::QString((QString *)&local_3c,&DAT_0019db97);
  QString::QString((QString *)&uStack_38,&DAT_0019db9e);
  QString::QString((QString *)&uStack_34,&DAT_0019dba8);
  QString::QString((QString *)&local_30,&DAT_0019dbb2);
  QString::QString((QString *)auStack_2c,&DAT_0019dbb9);
  local_8c = 6;
  local_90 = (QString *)&local_40;
  QList<QString>::QList(this + 0x70,(QString *)&local_40,6);
  iVar3 = 5;
  do {
    QString::~QString((QString *)&local_40 + iVar3 * 4);
    bVar4 = iVar3 != 0;
    iVar3 = iVar3 + -1;
  } while (bVar4);
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  *(undefined4 **)(this + 0x74) = &QListData::shared_null;
  *(undefined4 **)(this + 0x78) = &QListData::shared_null;
  *(undefined4 **)(this + 0x84) = &QListData::shared_null;
  *(undefined4 **)(this + 0x88) = &QListData::shared_null;
  *(undefined4 **)(this + 0x8c) = &QListData::shared_null;
  *(undefined4 *)(this + 0x90) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 **)(this + 0xb0) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xb4) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xb8) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xd0) = 0xffffffff;
  *(undefined4 *)(this + 0xd4) = 0xffffffff;
  this[0xdc] = (RideDataInfo)0x0;
  *(undefined4 *)(this + 0xd8) = 0x10100;
  *(undefined4 *)(this + 0xe0) = 0;
  this[0xe4] = (RideDataInfo)0x0;
  *(undefined4 *)(this + 0x18) = 1;
  uVar1 = MCUCOMModule::GetInstance();
  local_78 = MCUCOMModule::MCU_SIGNAL_RIDE_INFO_RECORD;
  uStack_74 = 0;
  local_70 = slot_MCU_SIGNAL_RIDE_INFO_RECORD;
  local_6c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(RideDataInfo::*)(int,int),QtPrivate::List<int,int>,void>::
              impl;
  puVar2[2] = local_70;
  puVar2[3] = local_6c;
  QObject::connectImpl
            (auStack_b8,uVar1,&local_78,this,&local_70,puVar2,0,0,&MCUCOMModule::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_b8);
  local_68 = MCUCOMModule::MCUCOM_SIGNAL_APP_BONDING_STATUS;
  local_64 = 0;
  local_60 = slot_MCUCOM_SIGNAL_APP_BONDING_STATUS;
  local_5c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(RideDataInfo::*)(int),QtPrivate::List<int>,void>::impl;
  puVar2[2] = local_60;
  puVar2[3] = local_5c;
  QObject::connectImpl
            (auStack_b4,uVar1,&local_68,this,&local_60,puVar2,0,0,&MCUCOMModule::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_b4);
  local_58 = MCUCOMModule::MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP;
  local_54 = 0;
  local_50 = slot_MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP;
  local_4c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(RideDataInfo::*)(int),QtPrivate::List<int>,void>::impl;
  puVar2[2] = local_50;
  puVar2[3] = local_4c;
  QObject::connectImpl
            (auStack_b0,uVar1,&local_58,this,&local_50,puVar2,0,0,&MCUCOMModule::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_b0);
  iVar3 = IpcModule::getInstance();
  if (iVar3 != 0) {
    QMetaObject::normalizedType((char *)&local_40);
    QMetaType::registerNormalizedType
              ((QString *)&local_40,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Construct,0xb,3,0)
    ;
    QByteArray::~QByteArray((QByteArray *)&local_40);
    local_48 = IpcModule::m_signal_setItem1;
    local_44 = 0;
    local_40 = slot_setItem1_updata;
    local_3c = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::
                QSlotObject<void(RideDataInfo::*)(_tStrInfo_SetIt1),QtPrivate::List<_tStrInfo_SetIt1>,void>
                ::impl;
    puVar2[2] = local_40;
    puVar2[3] = local_3c;
    QObject::connectImpl
              (auStack_ac,iVar3,(QList<RideDataInfo::InfoType> *)&local_48,this,(QString *)&local_40
               ,puVar2,0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(auStack_ac);
    IpcModule::get_ipc_setItem1();
    slot_setItem1_updata(this,local_40,local_3c,uStack_38);
  }
  iVar3 = ConfigWord::GetInstance();
  if (*(char *)(iVar3 + 10) == '\x1b') {
    uStack_38 = 2;
    uStack_34 = 3;
    uVar1 = 6;
    local_84 = 6;
    local_30 = 4;
    auStack_2c[0] = 5;
    local_88 = (QString *)&local_40;
  }
  else {
    uVar1 = 3;
    local_7c = 3;
    uStack_38 = 5;
    local_80 = (QString *)&local_40;
  }
  local_3c = 1;
  local_40 = (code *)0x0;
  QList<RideDataInfo::InfoType>::QList
            ((QList<RideDataInfo::InfoType> *)&local_48,(QString *)&local_40,uVar1);
  uVar1 = *(undefined4 *)(this + 0x6c);
  *(code **)(this + 0x6c) = local_48;
  local_48 = (code *)uVar1;
  QList<RideDataInfo::InfoType>::~QList((QList<RideDataInfo::InfoType> *)&local_48);
  iVar3 = ConfigWord::GetInstance();
  if ((int)((uint)*(byte *)(iVar3 + 0x19) << 0x1e) < 0) {
    *(undefined4 *)(this + 0xc0) = 0xffffff60;
    *(undefined4 *)(this + 0x68) = 1;
  }
  else {
    uVar1 = Menu::GetInstance((QWidget *)((*(byte *)(iVar3 + 0x19) & 3) >> 1));
    QString::QString((QString *)&local_40,"ZeehoSet");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)local_a8,uVar1,(QString *)&local_40);
    *(undefined4 *)(local_a8[0] + 0x18) = 1;
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_a8);
    QString::~QString((QString *)&local_40);
    uVar1 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)&local_48,"ZeehoSet");
    Menu::GetWidget((QString *)&local_40,uVar1,(QList<RideDataInfo::InfoType> *)&local_48);
    (**(code **)(*(int *)local_40 + 0x114))();
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_40);
    QString::~QString((QString *)&local_48);
    iVar3 = Menu::GetInstance((QWidget *)0x0);
    uVar1 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)&local_40,"ZeehoSet");
    Menu::GetWidget(aQStack_a0,uVar1,(QString *)&local_40);
    QSharedPointer<OperatorWidget>::operator=
              ((QSharedPointer<OperatorWidget> *)(iVar3 + 0x20),aQStack_a0);
    QSharedPointer<OperatorWidget>::~QSharedPointer(aQStack_a0);
    QString::~QString((QString *)&local_40);
  }
  return this;
}
