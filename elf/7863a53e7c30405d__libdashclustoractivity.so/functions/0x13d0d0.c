// 功能：DrivingAssistanceSet::Init：设标题 DAT_0019ec98、this+0x90=5；构造 3 个 type 2 列表项 DAT_0019f075、DAT_0019f09e、DAT_0019f082 存 this+0x8c，InitListView 并初始隐藏第 2 行；IpcModule 存在时注册 _tStrInfo_SetIt3/SetIt4 元类型并连接 m_signal_setItem3/4 到对应更新槽。
// 名称：Init
// 地址：0x13d0d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrivingAssistanceSet::Init() */

void __thiscall DrivingAssistanceSet::Init(DrivingAssistanceSet *this)

{
  int iVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 *local_110;
  QString aQStack_10c [4];
  QString aQStack_108 [4];
  QString aQStack_104 [4];
  QString aQStack_100 [4];
  QString aQStack_fc [4];
  QString aQStack_f8 [4];
  QString aQStack_f4 [4];
  QString aQStack_f0 [4];
  QString aQStack_ec [4];
  QString aQStack_e8 [4];
  QString aQStack_e4 [4];
  QString aQStack_e0 [4];
  QString aQStack_dc [4];
  QString aQStack_d8 [4];
  QString aQStack_d4 [4];
  QString aQStack_d0 [4];
  QString aQStack_cc [4];
  QString aQStack_c8 [4];
  code *local_c4;
  undefined4 local_c0;
  code *local_bc;
  undefined4 local_b8;
  code *local_b4;
  undefined4 local_b0;
  code *local_ac;
  undefined4 local_a8;
  configListItem acStack_80 [44];
  configListItem acStack_54 [48];

  QString::QString((QString *)&local_ac,&DAT_0019ec98);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_ac);
  QString::~QString((QString *)&local_ac);
  *(undefined4 *)(this + 0x90) = 5;
  QString::QString(aQStack_10c,"");
  QString::QString(aQStack_108,"");
  QString::QString(aQStack_104,&DAT_0019f075);
  QString::QString(aQStack_100,"");
  QString::QString(aQStack_fc,"");
  QString::QString(aQStack_f8,"");
  local_c4 = (code *)0x0;
  local_c0 = 0;
  configListItem::configListItem
            ((configListItem *)&local_ac,aQStack_10c,aQStack_108,aQStack_104,aQStack_100,aQStack_fc,
             2,aQStack_f8,0,&local_c4);
  QString::QString(aQStack_f4,"");
  QString::QString(aQStack_f0,"");
  QString::QString(aQStack_ec,&DAT_0019f09e);
  QString::QString(aQStack_e8,"");
  QString::QString(aQStack_e4,"");
  QString::QString(aQStack_e0,"");
  local_bc = (code *)0x0;
  local_b8 = 0;
  configListItem::configListItem
            (acStack_80,aQStack_f4,aQStack_f0,aQStack_ec,aQStack_e8,aQStack_e4,2,aQStack_e0,0,
             &local_bc);
  QString::QString(aQStack_dc,"");
  QString::QString(aQStack_d8,"");
  QString::QString(aQStack_d4,&DAT_0019f082);
  QString::QString(aQStack_d0,"");
  QString::QString(aQStack_cc,"");
  QString::QString(aQStack_c8,"");
  local_b4 = (code *)0x0;
  local_b0 = 0;
  configListItem::configListItem
            (acStack_54,aQStack_dc,aQStack_d8,aQStack_d4,aQStack_d0,aQStack_cc,2,aQStack_c8,0,
             &local_b4);
  local_110 = &QListData::shared_null;
  QList<configListItem>::append((QList<configListItem> *)&local_110,(configListItem *)&local_ac);
  QList<configListItem>::append((QList<configListItem> *)&local_110,acStack_80);
  QList<configListItem>::append((QList<configListItem> *)&local_110,acStack_54);
  configListItem::~configListItem(acStack_54);
  configListItem::~configListItem(acStack_80);
  configListItem::~configListItem((configListItem *)&local_ac);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_b4);
  QString::~QString(aQStack_c8);
  QString::~QString(aQStack_cc);
  QString::~QString(aQStack_d0);
  QString::~QString(aQStack_d4);
  QString::~QString(aQStack_d8);
  QString::~QString(aQStack_dc);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_bc);
  QString::~QString(aQStack_e0);
  QString::~QString(aQStack_e4);
  QString::~QString(aQStack_e8);
  QString::~QString(aQStack_ec);
  QString::~QString(aQStack_f0);
  QString::~QString(aQStack_f4);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_c4);
  QString::~QString(aQStack_f8);
  QString::~QString(aQStack_fc);
  QString::~QString(aQStack_100);
  QString::~QString(aQStack_104);
  QString::~QString(aQStack_108);
  QString::~QString(aQStack_10c);
  QList<configListItem>::QList((QList<configListItem> *)&local_b4,(QList *)&local_110);
  if (*(code **)(this + 0x8c) != local_b4) {
    QList<configListItem>::QList((QList<configListItem> *)&local_ac,(QList *)&local_b4);
    pcVar3 = *(code **)(this + 0x8c);
    *(code **)(this + 0x8c) = local_ac;
    local_ac = pcVar3;
    QList<configListItem>::~QList((QList<configListItem> *)&local_ac);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_b4);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  FirstBaseWidget::HideListRow((FirstBaseWidget *)this,2);
  iVar1 = IpcModule::getInstance();
  if (iVar1 != 0) {
    QMetaObject::normalizedType((char *)&local_ac);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_ac,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt3,true>::Construct,0x14,3,0
              );
    QByteArray::~QByteArray((QByteArray *)&local_ac);
    local_c4 = IpcModule::m_signal_setItem3;
    local_c0 = 0;
    local_bc = slot_setItem3_updata;
    local_b8 = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::
                QSlotObject<void(DrivingAssistanceSet::*)(_tStrInfo_SetIt3),QtPrivate::List<_tStrInfo_SetIt3>,void>
                ::impl;
    puVar2[2] = local_bc;
    puVar2[3] = local_b8;
    QObject::connectImpl
              (aQStack_cc,iVar1,(QSharedPointer<OperatorWidget> *)&local_c4,this,
               (QSharedPointer<OperatorWidget> *)&local_bc,puVar2,0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_cc);
    local_b4 = IpcModule::m_signal_setItem4;
    local_b0 = 0;
    local_ac = slot_setItem4_updata;
    local_a8 = 0;
    puVar2 = operator_new(0x10);
    *puVar2 = 1;
    puVar2[1] = QtPrivate::
                QSlotObject<void(DrivingAssistanceSet::*)(_tStrInfo_SetIt4),QtPrivate::List<_tStrInfo_SetIt4>,void>
                ::impl;
    puVar2[2] = local_ac;
    puVar2[3] = local_a8;
    QObject::connectImpl
              (aQStack_c8,iVar1,(QSharedPointer<OperatorWidget> *)&local_b4,this,
               (QByteArray *)&local_ac,puVar2,0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(aQStack_c8);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_110);
  return;
}
