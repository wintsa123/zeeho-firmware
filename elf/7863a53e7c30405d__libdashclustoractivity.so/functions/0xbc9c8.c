// 功能：构造 InstanceElecConsume 对象。
// 名称：InstanceElecConsume
// 地址：0xbc9c8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* InstanceElecConsume::InstanceElecConsume(QObject*) */

InstanceElecConsume * __thiscall
InstanceElecConsume::InstanceElecConsume(InstanceElecConsume *this,QObject *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QDebug *pQVar3;
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0212c62c;
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  QFile::QFile((QFile *)(this + 0x10));
  local_34 = *(undefined4 *)(this + 8);
  *(undefined4 **)(this + 8) = &QListData::shared_null;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  QList<QPoint>::~QList((QList<QPoint> *)&local_34);
  local_34 = *(undefined4 *)(this + 0xc);
  *(undefined4 **)(this + 0xc) = &QListData::shared_null;
  QList<QPoint>::~QList((QList<QPoint> *)&local_34);
  QString::number((int)&local_34,0);
  PropertyDelegate::GetPERSIST_SYS_PROP_ELECT_CONSUME_VALID
            ((PropertyDelegate *)aQStack_38,(QList<QPoint> *)&local_34);
  uVar2 = QString::toInt((bool *)aQStack_38,0);
  *(undefined4 *)(this + 0x18) = uVar2;
  QString::~QString(aQStack_38);
  QString::~QString((QString *)&local_34);
  QString::number((int)&local_34,0);
  PropertyDelegate::SetPERSIST_SYS_PROP_ELECT_CONSUME_VALID((QList<QPoint> *)&local_34);
  QString::~QString((QString *)&local_34);
  if (MCUCOMModule::m_Instance == 0) {
    local_34 = 1;
    uStack_30 = 0x5b7;
    local_2c = "../../module/mcucommodule/mcucommodule.h";
    local_28 = "static MCUCOMModule* MCUCOMModule::GetInstance()";
    local_24 = "default";
    QMessageLogger::debug
              ((char *)&local_34,"[mcucom] GetInstance: MCUCOMmodule not running, please try later!"
              );
  }
  iVar1 = MCUCOMModule::m_Instance;
  if (MCUCOMModule::m_Instance != 0) {
    local_34 = 1;
    uStack_30 = 0x72;
    local_2c = "../Menu/ZeehoSet/PkwhDataInfo.h";
    local_28 = "InstanceElecConsume::InstanceElecConsume(QObject*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_38,"InstanceElecConsume");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"InstanceElecConsume");
    QDebug::operator<<(pQVar3,0x72);
    QDebug::~QDebug((QDebug *)aQStack_38);
    QObject::connect(aQStack_38,iVar1,"2MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME_100(int)",this,
                     "1slot_MCUCOM_SIGNAL_INSTANT_ELEC_CONSUME(int)",0);
    QMetaObject::Connection::~Connection(aQStack_38);
    QObject::connect((QList<QPoint> *)&local_34,iVar1,
                     "2MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)",this,
                     "1slot_MCUCOM_SIGNAL_TRIP1_AVERAGE_POWER_CONSUM(int)",0);
    QMetaObject::Connection::~Connection((QList<QPoint> *)&local_34);
  }
  QString::QString((QString *)&local_34,"/media/flash/userdata/currPKW.txt");
  QFile::setFileName((QString *)(this + 0x10));
  QString::~QString((QString *)&local_34);
  FileInit(this);
  return this;
}
