// 功能：CurrentDataInfo::ReInit：打印调试日志后刷新未绑定与服务到期标志并调用 setShowType；两者均为 0 时，若 this[0xab]==0 则调用虚函数 +0x144，否则打印 m_firstEnter 日志、按类名是否为 CurrentDataInfo 选择调用虚函数 +0x13c（requestData）或 +0x144，并把 this[0xab] 清零；最后取 Menu 中 "ZeehoSet" 页面并触发页面与本控件 update。
// 名称：ReInit
// 地址：0x128224
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* CurrentDataInfo::ReInit(QSharedPointer<OperatorWidget>) */

void CurrentDataInfo::ReInit(CurrentDataInfo *param_1)

{
  QDebug *pQVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  QDebug aQStack_30 [4];
  int local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = 1;
  local_2c[1] = 0x6a;
  local_24 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
  local_20 = "virtual void CurrentDataInfo::ReInit(QSharedPointer<OperatorWidget>)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
  (*(code *)**(undefined4 **)param_1)(param_1);
  pcVar2 = (char *)QMetaObject::className();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar2);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
  QDebug::operator<<(pQVar1,0x6a);
  QDebug::~QDebug(aQStack_30);
  getNoBindFlag();
  getserviceExpireFlag();
  setShowType(param_1);
  if ((m_noBoundFlag == '\0') && (m_serviceExpireFlag == '\0')) {
    if (param_1[0xab] == (CurrentDataInfo)0x0) {
      (**(code **)(*(int *)param_1 + 0x144))(param_1);
    }
    else {
      local_2c[0] = 1;
      local_2c[1] = 0x7a;
      local_24 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
      local_20 = "virtual void CurrentDataInfo::ReInit(QSharedPointer<OperatorWidget>)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)
               QDebug::operator<<(aQStack_30,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
      (*(code *)**(undefined4 **)param_1)(param_1);
      pcVar2 = (char *)QMetaObject::className();
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar2);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"m_firstEnter=");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)param_1[0xab]);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
      QDebug::operator<<(pQVar1,0x7a);
      QDebug::~QDebug(aQStack_30);
      (*(code *)**(undefined4 **)param_1)(param_1);
      pcVar2 = (char *)QMetaObject::className();
      QString::QString((QString *)local_2c,pcVar2);
      iVar3 = QString::operator==((QString *)local_2c,"CurrentDataInfo");
      QString::~QString((QString *)local_2c);
      if (iVar3 == 0) {
        local_2c[0] = 1;
        local_2c[1] = 0x81;
        local_24 = "../Menu/ZeehoSet/CurrentDataInfo.cpp";
        local_20 = "virtual void CurrentDataInfo::ReInit(QSharedPointer<OperatorWidget>)";
        local_1c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)
                 QDebug::operator<<(aQStack_30,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CurrentDataInfo");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"requestData");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ReInit");
        QDebug::operator<<(pQVar1,0x81);
        QDebug::~QDebug(aQStack_30);
        pcVar5 = *(code **)(*(int *)param_1 + 0x13c);
      }
      else {
        pcVar5 = *(code **)(*(int *)param_1 + 0x144);
      }
      (*pcVar5)(param_1);
      param_1[0xab] = (CurrentDataInfo)0x0;
    }
  }
  uVar4 = Menu::GetInstance((QWidget *)0x0);
  QString::QString((QString *)aQStack_30,"ZeehoSet");
  Menu::GetWidget((QString *)local_2c,uVar4,aQStack_30);
  iVar3 = local_2c[0];
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_2c);
  QString::~QString((QString *)aQStack_30);
  if (iVar3 != 0) {
    uVar4 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)aQStack_30,"ZeehoSet");
    Menu::GetWidget((QString *)local_2c,uVar4,aQStack_30);
    QWidget::update();
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_2c);
    QString::~QString((QString *)aQStack_30);
  }
  QWidget::update();
  return;
}
