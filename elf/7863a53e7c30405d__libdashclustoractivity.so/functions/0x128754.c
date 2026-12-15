// 功能：CurrentDataInfo requestData 中可见请求重绘、启动定时器，间接调用目标待核。
// 名称：requestData
// 地址：0x128754
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::requestData() */

void __thiscall CurrentDataInfo::requestData(CurrentDataInfo *this)

{
  code *pcVar1;
  QDebug *pQVar2;
  int iVar3;
  QTimer *this_00;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  QDebug aQStack_44 [4];
  int local_40;
  code *local_3c;
  undefined4 local_38;
  code *local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = (code *)0x1;
  local_30 = 0x243;
  local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_28 = "virtual void CurrentDataInfo::requestData()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_3c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_loadingFlag=");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)this[0xa8]);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"requestData");
  QDebug::operator<<(pQVar2,0x243);
  QDebug::~QDebug((QDebug *)&local_3c);
  if (this[0xa8] == (CurrentDataInfo)0x0) {
    iVar3 = MCUCOMModule::GetInstance();
    if (iVar3 == 0) {
      local_34 = (code *)0x1;
      local_30 = 0x256;
      local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      local_28 = "virtual void CurrentDataInfo::requestData()";
      local_24 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<((QDebug *)&local_3c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"Failed to get MCUCOMModule instance");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"requestData");
      QDebug::operator<<(pQVar2,0x256);
      QDebug::~QDebug((QDebug *)&local_3c);
    }
    else {
      MCUCOMModule::start_get_ride_info_from_cloud(iVar3,8);
      if (*(int *)(this + 0x94) == 0) {
        this_00 = operator_new(0x18);
        QTimer::QTimer(this_00,(QObject *)this);
        *(QTimer **)(this + 0x94) = this_00;
        local_38 = 0;
        local_3c = QTimer::timeout;
        local_34 = slot_Loading;
        local_30 = 0;
        puVar4 = operator_new(0x10);
        *puVar4 = 1;
        puVar4[1] = QtPrivate::QSlotObject<void(CurrentDataInfo::*)(),QtPrivate::List<>,void>::impl;
        puVar4[2] = local_34;
        puVar4[3] = local_30;
        QObject::connectImpl
                  ((QDebug *)&local_40,this_00,(QDebug *)&local_3c,this,
                   (QSharedPointer<OperatorWidget> *)&local_34,puVar4,0,0,&QTimer::staticMetaObject)
        ;
        QMetaObject::Connection::~Connection((QDebug *)&local_40);
      }
      uVar5 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)&local_3c,"ZeehoSet");
      Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_34,uVar5,(QDebug *)&local_3c);
      pcVar1 = local_34;
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34);
      QString::~QString((QString *)&local_3c);
      if (pcVar1 != (code *)0x0) {
        uVar5 = Menu::GetInstance((QWidget *)0x0);
        QString::QString((QString *)&local_3c,"ZeehoSet");
        Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_34,uVar5,(QDebug *)&local_3c);
        QWidget::update();
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_34)
        ;
        QString::~QString((QString *)&local_3c);
      }
      this[0xa8] = (CurrentDataInfo)0x1;
      QTimer::start(*(int *)(this + 0x94));
      uVar5 = QTime::currentTime();
      local_30 = 0x251;
      local_34 = (code *)0x1;
      local_2c = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      local_28 = "virtual void CurrentDataInfo::requestData()";
      local_24 = "default";
      *(undefined4 *)(this + 0xa0) = uVar5;
      QMessageLogger::debug();
      pQVar2 = (QDebug *)
               QDebug::operator<<(aQStack_44,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"CurrentDataInfo");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"m_timerLoad->start");
      piVar6 = (int *)QDebug::operator<<(pQVar2,"m_loadingStart=");
      local_40 = *piVar6;
      *(int *)(local_40 + 0xc) = *(int *)(local_40 + 0xc) + 1;
      ::operator<<((QDebug *)&local_3c,(QDebug *)&local_40,this + 0xa0);
      pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)&local_3c,"requestData");
      QDebug::operator<<(pQVar2,0x251);
      QDebug::~QDebug((QDebug *)&local_3c);
      QDebug::~QDebug((QDebug *)&local_40);
      QDebug::~QDebug(aQStack_44);
      setShowType(this);
      QWidget::update();
    }
  }
  return;
}
