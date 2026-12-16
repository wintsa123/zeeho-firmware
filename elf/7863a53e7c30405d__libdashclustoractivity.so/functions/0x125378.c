// 功能：ZeehoSet::Init：设置标题串（this+0x68）与类型 1（this+0x90）；按 ConfigWord 配置字节的位构造本页配置项列表（LastDataInfo/CurrentDataInfo、条件项 RideDataInfo、PkwhDataInfo、条件项 StatusDataInfo，各带选中/未选中图标与工厂类名），赋给 this+0x8c 并初始化列表视图；连接 MCU 服务到期时间戳信号到 updateTimeunix、DashTheme04 前后设备未学习信号到 updateFrontDeviceNoLearn/updateRearDeviceNoLearn，最后调用 BaseWidget::reinitTire。
// 名称：Init
// 地址：0x125378
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ZeehoSet::Init() */

void __thiscall ZeehoSet::Init(ZeehoSet *this)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *local_80;
  QString aQStack_7c [4];
  QString aQStack_78 [4];
  QString aQStack_74 [4];
  QString aQStack_70 [4];
  code *local_6c;
  undefined4 local_68;
  code *local_64;
  undefined4 local_60;
  code *local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;

  QString::QString((QString *)&local_54,&DAT_0019cbd1);
  QString::operator=((QString *)(this + 0x68),(QString *)&local_54);
  QString::~QString((QString *)&local_54);
  *(undefined4 *)(this + 0x90) = 1;
  local_80 = &QListData::shared_null;
  iVar1 = ConfigWord::GetInstance();
  if (*(char *)(iVar1 + 0x18) < '\0') {
    QString::QString(aQStack_7c,":/res/AE4iMenu/ic_record_sel.png");
    QString::QString(aQStack_78,":/res/AE4iMenu/ic_record_nor.png");
    QString::QString(aQStack_74,&DAT_0019d792);
    QString::QString(aQStack_70,"");
    QString::QString((QString *)&local_6c,"ZeehoSet");
    QString::QString((QString *)&local_64,"LastDataInfo");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,aQStack_7c,aQStack_78,aQStack_74,aQStack_70,
               (QString *)&local_6c,0,(QString *)&local_64,0,&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_80,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString(aQStack_70);
    QString::~QString(aQStack_74);
    QString::~QString(aQStack_78);
    QString::~QString(aQStack_7c);
    QString::QString(aQStack_7c,":/res/AE4iMenu/ic_record_sel.png");
    QString::QString(aQStack_78,":/res/AE4iMenu/ic_record_nor.png");
    QString::QString(aQStack_74,&DAT_0019d76d);
    QString::QString(aQStack_70,"");
    QString::QString((QString *)&local_6c,"ZeehoSet");
    QString::QString((QString *)&local_64,"CurrentDataInfo");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,aQStack_7c,aQStack_78,aQStack_74,aQStack_70,
               (QString *)&local_6c,0,(QString *)&local_64,1,
               (QSharedPointer<OperatorWidget> *)&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_80,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString(aQStack_70);
    QString::~QString(aQStack_74);
    QString::~QString(aQStack_78);
    QString::~QString(aQStack_7c);
    iVar1 = ConfigWord::GetInstance();
    if ((*(byte *)(iVar1 + 0xb) & 0x1f) >> 3 != 2) {
      QString::QString(aQStack_7c,":/res/AE4iMenu/ic_data_sel.png");
      QString::QString(aQStack_78,":/res/AE4iMenu/ic_data_nor.png");
      QString::QString(aQStack_74,&DAT_0019df54);
      QString::QString(aQStack_70,"");
      QString::QString((QString *)&local_6c,"ZeehoSet");
      QString::QString((QString *)&local_64,"RideDataInfo");
      local_5c = (code *)0x0;
      local_58 = 0;
      configListItem::configListItem
                ((configListItem *)&local_54,aQStack_7c,aQStack_78,aQStack_74,aQStack_70,
                 (QString *)&local_6c,0,(QString *)&local_64,1,&local_5c);
      QList<configListItem>::append((QList<configListItem> *)&local_80,(configListItem *)&local_54);
      configListItem::~configListItem((configListItem *)&local_54);
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
      QString::~QString((QString *)&local_64);
      QString::~QString((QString *)&local_6c);
      QString::~QString(aQStack_70);
      QString::~QString(aQStack_74);
      QString::~QString(aQStack_78);
      QString::~QString(aQStack_7c);
    }
  }
  QString::QString(aQStack_7c,":/res/AE4iMenu/ic_energy_sel.png");
  QString::QString(aQStack_78,":/res/AE4iMenu/ic_energy_nor.png");
  QString::QString(aQStack_74,&DAT_0019cc9f);
  QString::QString(aQStack_70,"");
  QString::QString((QString *)&local_6c,"ZeehoSet");
  QString::QString((QString *)&local_64,"PkwhDataInfo");
  local_5c = (code *)0x0;
  local_58 = 0;
  configListItem::configListItem
            ((configListItem *)&local_54,aQStack_7c,aQStack_78,aQStack_74,aQStack_70,
             (QString *)&local_6c,0,(QString *)&local_64,1,
             (QSharedPointer<OperatorWidget> *)&local_5c);
  QList<configListItem>::append((QList<configListItem> *)&local_80,(configListItem *)&local_54);
  configListItem::~configListItem((configListItem *)&local_54);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
  QString::~QString((QString *)&local_64);
  QString::~QString((QString *)&local_6c);
  QString::~QString(aQStack_70);
  QString::~QString(aQStack_74);
  QString::~QString(aQStack_78);
  QString::~QString(aQStack_7c);
  iVar1 = ConfigWord::GetInstance();
  if (((*(byte *)(iVar1 + 0xc) >> 6 != 0) ||
      (iVar1 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar1 + 0x18) << 0x1a) < 0)) ||
     (iVar1 = ConfigWord::GetInstance(), (int)((uint)*(byte *)(iVar1 + 0x18) << 0x1b) < 0)) {
    QString::QString(aQStack_7c,":/res/AE4iMenu/ic_vehicle_sel.png");
    QString::QString(aQStack_78,":/res/AE4iMenu/ic_vehicle_nor.png");
    QString::QString(aQStack_74,&DAT_0019ccfd);
    QString::QString(aQStack_70,"");
    QString::QString((QString *)&local_6c,"ZeehoSet");
    QString::QString((QString *)&local_64,"StatusDataInfo");
    local_5c = (code *)0x0;
    local_58 = 0;
    configListItem::configListItem
              ((configListItem *)&local_54,aQStack_7c,aQStack_78,aQStack_74,aQStack_70,
               (QString *)&local_6c,0,(QString *)&local_64,1,&local_5c);
    QList<configListItem>::append((QList<configListItem> *)&local_80,(configListItem *)&local_54);
    configListItem::~configListItem((configListItem *)&local_54);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_5c);
    QString::~QString((QString *)&local_64);
    QString::~QString((QString *)&local_6c);
    QString::~QString(aQStack_70);
    QString::~QString(aQStack_74);
    QString::~QString(aQStack_78);
    QString::~QString(aQStack_7c);
  }
  QList<configListItem>::QList((QList<configListItem> *)&local_54,(QList *)&local_80);
  QList<configListItem>::operator=((QList<configListItem> *)(this + 0x8c),(QList *)&local_54);
  QList<configListItem>::~QList((QList<configListItem> *)&local_54);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  uVar2 = MCUCOMModule::getInstance();
  QObject::connect(aQStack_78,uVar2,"2MCUCOM_SIGNAL_SERVICE_EXPIRATION_TIMESTAMP(int)",this,
                   "1updateTimeunix(int)",0);
  QMetaObject::Connection::~Connection(aQStack_78);
  uVar2 = DashTheme04::getInstance((QWidget *)0x0);
  local_6c = DashTheme04::sig_updateFrontDeviceNoLearn;
  local_68 = 0;
  local_64 = updateFrontDeviceNoLearn;
  local_60 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(ZeehoSet::*)(bool),QtPrivate::List<bool>,void>::impl;
  puVar3[2] = local_64;
  puVar3[3] = local_60;
  QObject::connectImpl
            (aQStack_74,uVar2,&local_6c,this,&local_64,puVar3,0,0,DashTheme04::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_74);
  uVar2 = DashTheme04::getInstance((QWidget *)0x0);
  local_5c = DashTheme04::sig_updateRearDeviceNoLearn;
  local_58 = 0;
  local_54 = updateRearDeviceNoLearn;
  local_50 = 0;
  puVar3 = operator_new(0x10);
  *puVar3 = 1;
  puVar3[1] = QtPrivate::QSlotObject<void(ZeehoSet::*)(bool),QtPrivate::List<bool>,void>::impl;
  puVar3[2] = local_54;
  puVar3[3] = local_50;
  QObject::connectImpl
            (aQStack_70,uVar2,&local_5c,this,(QString *)&local_54,puVar3,0,0,
             DashTheme04::staticMetaObject);
  QMetaObject::Connection::~Connection(aQStack_70);
  iVar1 = DashTheme04::getInstance((QWidget *)0x0);
  BaseWidget::reinitTire(*(BaseWidget **)(*(int *)(iVar1 + 4) + 8));
  QList<configListItem>::~QList((QList<configListItem> *)&local_80);
  return;
}
