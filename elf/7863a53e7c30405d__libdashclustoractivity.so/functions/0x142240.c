// 功能：单位设置页初始化：构造各项单位设置列表项并初始化列表视图，读取 ConfigWord 文案，注册 IPC 与菜单信号。
// 名称：Init
// 地址：0x142240
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* UnitSet::Init() */

void __thiscall UnitSet::Init(UnitSet *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  QString *this_00;
  undefined4 *local_d0;
  QString aQStack_cc [4];
  QString aQStack_c8 [4];
  QString aQStack_c4 [4];
  QString aQStack_c0 [4];
  QString aQStack_bc [4];
  QString aQStack_b8 [4];
  QString aQStack_b4 [4];
  QString aQStack_b0 [4];
  QString aQStack_ac [4];
  code *local_a8;
  undefined4 local_a4;
  code *local_a0;
  undefined4 local_9c;
  code *local_98;
  undefined4 local_94;
  code *local_90;
  undefined4 local_8c;
  code *local_88;
  undefined4 local_84;
  code *local_80;
  undefined4 local_7c;
  configListItem acStack_54 [48];

  QString::QString((QString *)&local_80,&DAT_0019f9e5);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_80);
  QString::~QString((QString *)&local_80);
  *(undefined4 *)(this + 0x90) = 5;
  QString::QString(aQStack_cc,"");
  QString::QString(aQStack_c8,"");
  QString::QString(aQStack_c4,&DAT_0019f9c5);
  QString::QString(aQStack_c0,"");
  QString::QString(aQStack_bc,"");
  QString::QString(aQStack_b8,"");
  local_90 = (code *)0x0;
  local_8c = 0;
  configListItem::configListItem
            ((configListItem *)&local_80,aQStack_cc,aQStack_c8,aQStack_c4,aQStack_c0,aQStack_bc,2,
             aQStack_b8,0,(QSharedPointer<OperatorWidget> *)&local_90);
  QString::QString(aQStack_b4,"");
  QString::QString(aQStack_b0,"");
  QString::QString(aQStack_ac,&DAT_0019f9d2);
  QString::QString((QString *)&local_a8,"");
  QString::QString((QString *)&local_a0,"");
  QString::QString((QString *)&local_98,"");
  local_88 = (code *)0x0;
  local_84 = 0;
  configListItem::configListItem
            (acStack_54,aQStack_b4,aQStack_b0,aQStack_ac,&local_a8,&local_a0,2,&local_98,0,&local_88
             ,&local_88);
  local_d0 = &QListData::shared_null;
  QList<configListItem>::append((QList<configListItem> *)&local_d0,(configListItem *)&local_80);
  QList<configListItem>::append((QList<configListItem> *)&local_d0,acStack_54);
  configListItem::~configListItem(acStack_54);
  configListItem::~configListItem((configListItem *)&local_80);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_88);
  this_00 = (QString *)&local_98;
  QString::~QString(this_00);
  QString::~QString((QString *)&local_a0);
  QString::~QString((QString *)&local_a8);
  QString::~QString(aQStack_ac);
  QString::~QString(aQStack_b0);
  QString::~QString(aQStack_b4);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_90);
  QString::~QString(aQStack_b8);
  QString::~QString(aQStack_bc);
  QString::~QString(aQStack_c0);
  QString::~QString(aQStack_c4);
  QString::~QString(aQStack_c8);
  QString::~QString(aQStack_cc);
  iVar1 = ConfigWord::GetInstance();
  if (*(byte *)(iVar1 + 0xc) >> 6 != 0) {
    QString::QString(aQStack_b0,"");
    QString::QString(aQStack_ac,"");
    QString::QString((QString *)&local_a8,&DAT_0019f9df);
    QString::QString((QString *)&local_a0,"");
    QString::QString(this_00,"");
    QString::QString((QString *)&local_90,"");
    local_88 = (code *)0x0;
    local_84 = 0;
    configListItem::configListItem
              ((configListItem *)&local_80,aQStack_b0,aQStack_ac,(QString *)&local_a8,
               (QString *)&local_a0,this_00,2,(QString *)&local_90,0,
               (QSharedPointer<OperatorWidget> *)&local_88);
    QList<configListItem>::append((QList<configListItem> *)&local_d0,(configListItem *)&local_80);
    configListItem::~configListItem((configListItem *)&local_80);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_88);
    QString::~QString((QString *)&local_90);
    QString::~QString(this_00);
    QString::~QString((QString *)&local_a0);
    QString::~QString((QString *)&local_a8);
    QString::~QString(aQStack_ac);
    QString::~QString(aQStack_b0);
  }
  QList<configListItem>::QList((QList<configListItem> *)&local_88,(QList *)&local_d0);
  if (*(code **)(this + 0x8c) != local_88) {
    QList<configListItem>::QList((QList<configListItem> *)&local_80,(QList *)&local_88);
    uVar3 = *(undefined4 *)(this + 0x8c);
    *(code **)(this + 0x8c) = local_80;
    local_80 = (code *)uVar3;
    QList<configListItem>::~QList((QList<configListItem> *)&local_80);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_88);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    QMetaObject::normalizedType((char *)&local_80);
    QMetaType::registerNormalizedType
              ((QString *)&local_80,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt1,true>::Construct,0xb,3,0)
    ;
    QByteArray::~QByteArray((QByteArray *)&local_80);
    local_a8 = IpcModule::m_signal_setItem1;
    local_a4 = 0;
    local_a0 = slot_setItem1_updata;
    local_9c = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::
                QSlotObject<void(UnitSet::*)(_tStrInfo_SetIt1),QtPrivate::List<_tStrInfo_SetIt1>,void>
                ::impl;
    puVar2[2] = local_a0;
    puVar2[3] = local_9c;
    QObject::connectImpl
              (aQStack_b4,iVar1,(QString *)&local_a8,this,(QString *)&local_a0,puVar2,0,0,
               &IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_b4);
  }
  iVar1 = Menu::GetInstance((QWidget *)0x0);
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  local_98 = DashTheme04::sig_updateFrontDeviceNoLearn;
  local_94 = 0;
  local_90 = updateFrontDeviceNoLearn;
  local_8c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(UnitSet::*)(bool),QtPrivate::List<bool>,void>::impl;
  puVar2[2] = local_90;
  puVar2[3] = local_8c;
  QObject::connectImpl
            (aQStack_b0,uVar3,this_00,this,&local_90,puVar2,0,0,DashTheme04::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_b0);
  iVar1 = Menu::GetInstance((QWidget *)0x0);
  uVar3 = *(undefined4 *)(*(int *)(iVar1 + 4) + 8);
  local_88 = DashTheme04::sig_updateRearDeviceNoLearn;
  local_84 = 0;
  local_80 = updateRearDeviceNoLearn;
  local_7c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(UnitSet::*)(bool),QtPrivate::List<bool>,void>::impl;
  puVar2[2] = local_80;
  puVar2[3] = local_7c;
  QObject::connectImpl
            (aQStack_ac,uVar3,(QSharedPointer<OperatorWidget> *)&local_88,this,(QString *)&local_80,
             puVar2,0,0,DashTheme04::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_ac);
  iVar1 = DashTheme04::getInstance((QWidget *)0x0);
  BaseWidget::reinitTire(*(BaseWidget **)(*(int *)(iVar1 + 4) + 8));
  QList<configListItem>::~QList((QList<configListItem> *)&local_d0);
  return;
}
