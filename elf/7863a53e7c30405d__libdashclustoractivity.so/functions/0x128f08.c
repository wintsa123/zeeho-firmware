// 功能：CurrentDataInfo slot_Loading 中可见停止定时器、请求重绘，间接调用目标待核。
// 名称：slot_Loading
// 地址：0x128f08
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::slot_Loading() */

void __thiscall CurrentDataInfo::slot_Loading(CurrentDataInfo *this)

{
  undefined4 uVar1;
  int iVar2;
  QDebug *pQVar3;
  char *pcVar4;
  QDebug aQStack_30 [4];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar1 = QTime::currentTime();
  *(undefined4 *)(this + 0xa4) = uVar1;
  iVar2 = QTime::msecsTo((QTime *)(this + 0xa0));
  *(int *)(this + 0x9c) = iVar2;
  if (14999 < iVar2) {
    if ((*(int *)(this + 0x94) != 0) && (-1 < *(int *)(*(int *)(this + 0x94) + 8))) {
      QTimer::stop();
      local_2c[0] = 1;
      local_2c[1] = 0xb9;
      local_24 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      local_20 = "void CurrentDataInfo::slot_Loading()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,"slot_Loading");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0xb9);
      QDebug::operator<<(pQVar3,"m_timerLoad->stop");
      QDebug::~QDebug(aQStack_30);
    }
    local_2c[0] = 1;
    local_2c[1] = 0xbc;
    local_24 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
    local_20 = "void CurrentDataInfo::slot_Loading()";
    local_1c = "default";
    QMessageLogger::debug();
    (*(code *)**(undefined4 **)this)(this);
    pcVar4 = (char *)QMetaObject::className();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_30,pcVar4);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"slot_Loading");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0xbc);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"pre_sta=");
    QDebug::operator<<(pQVar3,*(int *)(this + 0x68));
    QDebug::~QDebug(aQStack_30);
    *(undefined4 *)(this + 0x9c) = 0;
    this[0xa8] = (CurrentDataInfo)0x0;
    setShowType(this);
    if ((*(int *)(this + 0x68) == 1) || (*(int *)(this + 0x68) == 4)) {
      (*(code *)**(undefined4 **)this)(this);
      pcVar4 = (char *)QMetaObject::className();
      QString::QString((QString *)local_2c,pcVar4);
      iVar2 = QString::operator==((QString *)local_2c,"CurrentDataInfo");
      QString::~QString((QString *)local_2c);
      if (iVar2 == 0) {
        uVar1 = 9;
      }
      else {
        uVar1 = 8;
      }
      setFaultToast(this,uVar1,1);
    }
    uVar1 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)aQStack_30,"ZeehoSet");
    Menu::GetWidget((QString *)local_2c,uVar1,aQStack_30);
    iVar2 = local_2c[0];
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_2c);
    QString::~QString((QString *)aQStack_30);
    if (iVar2 != 0) {
      uVar1 = Menu::GetInstance((QWidget *)0x0);
      QString::QString((QString *)aQStack_30,"ZeehoSet");
      Menu::GetWidget((QString *)local_2c,uVar1,aQStack_30);
      QWidget::update();
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_2c);
      QString::~QString((QString *)aQStack_30);
    }
  }
  QWidget::update();
  return;
}
