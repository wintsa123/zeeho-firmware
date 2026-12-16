// 功能：RideDataInfo::requestData：在 this[0xd8]==0 且 MCU 模块单例存在时，调用 start_get_ride_info_from_cloud(10) 请求云端骑行记录；若 this+0xc4 的 QTimer 尚未创建则新建并连接 timeout 到 slot_Loading；置 this[0xd8]=1、启动定时器、把当前 QTime 存入 this+0xd0，打印 m_timerLoad->start 日志并调用 setShowType。
// 名称：requestData
// 地址：0x12d640
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* RideDataInfo::requestData() */

void __thiscall RideDataInfo::requestData(RideDataInfo *this)

{
  int iVar1;
  QTimer *this_00;
  undefined4 *puVar2;
  undefined4 uVar3;
  QDebug *pQVar4;
  undefined1 auStack_40 [4];
  code *local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if ((this[0xd8] == (RideDataInfo)0x0) && (iVar1 = MCUCOMModule::GetInstance(), iVar1 != 0)) {
    MCUCOMModule::start_get_ride_info_from_cloud(iVar1,10);
    if (*(int *)(this + 0xc4) == 0) {
      this_00 = operator_new(0x18);
      QTimer::QTimer(this_00,(QObject *)this);
      *(QTimer **)(this + 0xc4) = this_00;
      local_38 = 0;
      local_3c = QTimer::timeout;
      local_34 = slot_Loading;
      local_30 = 0;
      puVar2 = operator_new(0x10);
      *puVar2 = 1;
      puVar2[1] = QtPrivate::QSlotObject<void(RideDataInfo::*)(),QtPrivate::List<>,void>::impl;
      puVar2[2] = local_34;
      puVar2[3] = local_30;
      QObject::connectImpl
                (auStack_40,this_00,(QDebug *)&local_3c,this,&local_34,puVar2,0,0,
                 &QTimer::staticMetaObject);
      QMetaObject::Connection::~Connection(auStack_40);
    }
    this[0xd8] = (RideDataInfo)0x1;
    QTimer::start(*(int *)(this + 0xc4));
    uVar3 = QTime::currentTime();
    local_30 = 0x4f5;
    local_34 = (code *)0x1;
    local_2c = "../Menu/ZeehoSet/RideDataInfo.cpp";
    local_28 = "void RideDataInfo::requestData()";
    local_24 = "default";
    *(undefined4 *)(this + 0xd0) = uVar3;
    QMessageLogger::debug();
    pQVar4 = (QDebug *)
             QDebug::operator<<((QDebug *)&local_3c,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"RideDataInfo");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"m_timerLoad->start");
    pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"requestData");
    QDebug::operator<<(pQVar4,0x4f5);
    QDebug::~QDebug((QDebug *)&local_3c);
    setShowType(this);
  }
  return;
}
