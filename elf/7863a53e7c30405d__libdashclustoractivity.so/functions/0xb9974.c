// 功能：DashClustorActivity：处理 Creat 事件。
// 名称：onCreat
// 地址：0xb9974
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashClustorActivity::onCreat() */

undefined4 __thiscall DashClustorActivity::onCreat(DashClustorActivity *this)

{
  QDebug *pQVar1;
  int *piVar2;
  int iVar3;
  QWidget *pQVar4;
  DashClustorView *this_00;
  QDebug aQStack_44 [4];
  QDateTime aQStack_40 [4];
  int local_3c;
  QTextStream *local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x32;
  local_2c = "dashclustoractivity.cpp";
  local_28 = "virtual int DashClustorActivity::onCreat()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_44,"[QT] [DashClusterActivity]:");
  piVar2 = (int *)QDebug::operator<<(pQVar1,"onCreat");
  local_3c = *piVar2;
  *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
  QDateTime::currentDateTime();
  ::operator<<((QDebug *)&local_38,(QDebug *)&local_3c,aQStack_40);
  endl(local_38);
  QDebug::~QDebug((QDebug *)&local_38);
  QDateTime::~QDateTime(aQStack_40);
  QDebug::~QDebug((QDebug *)&local_3c);
  QDebug::~QDebug(aQStack_44);
  iVar3 = (**(code **)(**(int **)(this + 0xc) + 0x14))();
  local_34 = 1;
  uStack_30 = 0x37;
  local_2c = "dashclustoractivity.cpp";
  local_28 = "virtual int DashClustorActivity::onCreat()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [DashClusterActivity]:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"dashclustoractivity.cpp");
  piVar2 = (int *)QDebug::operator<<(pQVar1,0x37);
  local_3c = *piVar2;
  *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
  ::operator<<((QDebug *)&local_38,(QDebug *)&local_3c,iVar3);
  endl(local_38);
  QDebug::~QDebug((QDebug *)&local_38);
  QDebug::~QDebug((QDebug *)&local_3c);
  QDebug::~QDebug((QDebug *)aQStack_40);
  if (iVar3 == 0) {
    pQVar4 = (QWidget *)spappframework::UIManager::getUIHerarchy(1);
    this_00 = operator_new(0x1c);
    DashClustorView::DashClustorView(this_00,pQVar4);
    QObject::connect(&local_34,this,"2activityEnable(QString,bool)",this_00,
                     "1activityEnable(QString,bool)",0);
    QMetaObject::Connection::~Connection(&local_34);
    (**(code **)(**(int **)(this + 0xc) + 0x10))(*(int **)(this + 0xc),this_00);
    local_34 = 1;
    uStack_30 = 0x3e;
    local_2c = "dashclustoractivity.cpp";
    local_28 = "virtual int DashClustorActivity::onCreat()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_40,"[QT] [DashClusterActivity]:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"dashclustoractivity.cpp");
    piVar2 = (int *)QDebug::operator<<(pQVar1,0x3e);
    local_3c = *piVar2;
    *(int *)(local_3c + 0xc) = *(int *)(local_3c + 0xc) + 1;
    ::operator<<((QDebug *)&local_38,(QDebug *)&local_3c,this_00);
    endl(local_38);
    QDebug::~QDebug((QDebug *)&local_38);
    QDebug::~QDebug((QDebug *)&local_3c);
    QDebug::~QDebug((QDebug *)aQStack_40);
  }
  QWidget::show();
  return 0;
}
