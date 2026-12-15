// 功能：自定义按键设置页初始化：构建长按/短按等按键项列表并初始化视图，注册 IPC setItem4 更新槽与菜单信号。
// 名称：Init
// 地址：0x145018
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CustomButtons::Init() */

void __thiscall CustomButtons::Init(CustomButtons *this)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  bool bVar4;
  int local_188;
  undefined4 *local_15c;
  QString aQStack_158 [4];
  QString aQStack_154 [4];
  QString aQStack_150 [4];
  QString aQStack_14c [4];
  QString aQStack_148 [4];
  QString aQStack_144 [4];
  QString aQStack_140 [4];
  QString aQStack_13c [4];
  QString aQStack_138 [4];
  QString aQStack_134 [4];
  QString aQStack_130 [4];
  QString aQStack_12c [4];
  QString aQStack_128 [4];
  QString aQStack_124 [4];
  QString aQStack_120 [4];
  QString aQStack_11c [4];
  QString aQStack_118 [4];
  QString aQStack_114 [4];
  QString aQStack_110 [4];
  QString aQStack_10c [4];
  QString aQStack_108 [4];
  QString aQStack_104 [4];
  QString aQStack_100 [4];
  QString aQStack_fc [4];
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  code *local_e0;
  undefined4 local_dc;
  code *local_d8;
  undefined4 local_d4;
  configListItem acStack_ac [44];
  configListItem acStack_80 [44];
  configListItem acStack_54 [48];

  QString::QString((QString *)&local_d8,&DAT_0019f4ea);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_d8);
  QString::~QString((QString *)&local_d8);
  *(undefined4 *)(this + 0x90) = 5;
  QString::QString(aQStack_158,"");
  QString::QString(aQStack_154,"");
  QString::QString(aQStack_150,&DAT_0019fb71);
  QString::QString(aQStack_14c,"");
  QString::QString(aQStack_148,"");
  QString::QString(aQStack_144,"");
  local_f8 = 0;
  uStack_f4 = 0;
  configListItem::configListItem
            ((configListItem *)&local_d8,aQStack_158,aQStack_154,aQStack_150,aQStack_14c,aQStack_148
             ,2,aQStack_144,0,&local_f8);
  QString::QString(aQStack_140,"");
  QString::QString(aQStack_13c,"");
  QString::QString(aQStack_138,&DAT_0019fb0f);
  QString::QString(aQStack_134,"");
  QString::QString(aQStack_130,"");
  QString::QString(aQStack_12c,"");
  local_f0 = 0;
  uStack_ec = 0;
  configListItem::configListItem
            (acStack_ac,aQStack_140,aQStack_13c,aQStack_138,aQStack_134,aQStack_130,2,aQStack_12c,0,
             (QSharedPointer<OperatorWidget> *)&local_f0);
  QString::QString(aQStack_128,"");
  QString::QString(aQStack_124,"");
  QString::QString(aQStack_120,&DAT_0019fb1c);
  QString::QString(aQStack_11c,"");
  QString::QString(aQStack_118,"");
  QString::QString(aQStack_114,"");
  local_e8 = 0;
  uStack_e4 = 0;
  configListItem::configListItem
            (acStack_80,aQStack_128,aQStack_124,aQStack_120,aQStack_11c,aQStack_118,2,aQStack_114,0,
             (QSharedPointer<OperatorWidget> *)&local_e8);
  QString::QString(aQStack_110,"");
  QString::QString(aQStack_10c,"");
  QString::QString(aQStack_108,&DAT_0019fb48);
  QString::QString(aQStack_104,"");
  QString::QString(aQStack_100,"");
  QString::QString(aQStack_fc,"");
  local_e0 = (code *)0x0;
  local_dc = 0;
  configListItem::configListItem
            (acStack_54,aQStack_110,aQStack_10c,aQStack_108,aQStack_104,aQStack_100,2,aQStack_fc,0,
             &local_e0);
  local_15c = &QListData::shared_null;
  local_188 = 0;
  do {
    QList<configListItem>::append
              ((QList<configListItem> *)&local_15c,
               (configListItem *)((QString *)&local_d8 + local_188));
    local_188 = local_188 + 0x2c;
  } while (local_188 != 0xb0);
  iVar3 = 3;
  do {
    configListItem::~configListItem((configListItem *)((QString *)&local_d8 + iVar3 * 0x2c));
    bVar4 = iVar3 != 0;
    iVar3 = iVar3 + -1;
  } while (bVar4);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_e0);
  QString::~QString(aQStack_fc);
  QString::~QString(aQStack_100);
  QString::~QString(aQStack_104);
  QString::~QString(aQStack_108);
  QString::~QString(aQStack_10c);
  QString::~QString(aQStack_110);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_e8);
  QString::~QString(aQStack_114);
  QString::~QString(aQStack_118);
  QString::~QString(aQStack_11c);
  QString::~QString(aQStack_120);
  QString::~QString(aQStack_124);
  QString::~QString(aQStack_128);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_f0);
  QString::~QString(aQStack_12c);
  QString::~QString(aQStack_130);
  QString::~QString(aQStack_134);
  QString::~QString(aQStack_138);
  QString::~QString(aQStack_13c);
  QString::~QString(aQStack_140);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_f8);
  QString::~QString(aQStack_144);
  QString::~QString(aQStack_148);
  QString::~QString(aQStack_14c);
  QString::~QString(aQStack_150);
  QString::~QString(aQStack_154);
  QString::~QString(aQStack_158);
  QList<configListItem>::QList((QList<configListItem> *)&local_e0,(QList *)&local_15c);
  if (*(code **)(this + 0x8c) != local_e0) {
    QList<configListItem>::QList((QList<configListItem> *)&local_d8,(QList *)&local_e0);
    pcVar2 = *(code **)(this + 0x8c);
    *(code **)(this + 0x8c) = local_d8;
    local_d8 = pcVar2;
    QList<configListItem>::~QList((QList<configListItem> *)&local_d8);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_e0);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  iVar3 = IpcModule::getInstance();
  if (iVar3 != 0) {
    QMetaObject::normalizedType((char *)&local_d8);
    QMetaType::registerNormalizedType
              ((QByteArray *)&local_d8,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Delete,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Create,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Destruct,
               QtMetaTypePrivate::QMetaTypeFunctionHelper<_tStrInfo_SetIt4,true>::Construct,0x13,3,0
              );
    QByteArray::~QByteArray((QByteArray *)&local_d8);
    local_e0 = IpcModule::m_signal_setItem4;
    local_dc = 0;
    local_d8 = slot_setItem4_updata;
    local_d4 = 0;
    puVar1 = operator_new(0x10);
    *puVar1 = 1;
    puVar1[1] = QtPrivate::
                QSlotObject<void(CustomButtons::*)(_tStrInfo_SetIt4),QtPrivate::List<_tStrInfo_SetIt4>,void>
                ::impl;
    puVar1[2] = local_d8;
    puVar1[3] = local_d4;
    QObject::connectImpl
              (&local_e8,iVar3,(QSharedPointer<OperatorWidget> *)&local_e0,this,
               (QByteArray *)&local_d8,puVar1,0,0,&IpcModule::staticMetaObject);
    QMetaObject::Connection::~Connection(&local_e8);
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_15c);
  return;
}
