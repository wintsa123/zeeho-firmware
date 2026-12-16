// 功能：ClusterView：初始化 Module。
// 名称：initModule
// 地址：0x4a0ac
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* ClusterView::initModule() */

void __thiscall ClusterView::initModule(ClusterView *this)

{
  EasyConnectWidget *this_00;
  QDebug *pQVar1;
  QObject *pQVar2;
  code *pcVar3;
  QDebug aQStack_48 [4];
  int *local_44 [2];
  int *local_3c [2];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  spappframework::ModuleManager::self();
  pcVar3 = *(code **)(*local_44[0] + 0x30);
  QString::QString((QString *)&local_34,"easyconnect");
  (*pcVar3)((QSharedPointer<spappframework::Module> *)local_3c,local_44[0],(QString *)&local_34);
  QString::~QString((QString *)&local_34);
  pQVar2 = (QObject *)0x0;
  if (local_3c[0] != (int *)0x0) {
    pQVar2 = (QObject *)(**(code **)(*local_3c[0] + 0x40))(local_3c[0]);
    local_34 = 1;
    uStack_30 = 0x31;
    local_2c = "clusterview/clusterview.cpp";
    local_28 = "void ClusterView::initModule()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[clusterview]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initModule");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"get easyconnect module, true");
    QDebug::operator<<(pQVar1,local_3c[0] != (int *)0x0);
    QDebug::~QDebug(aQStack_48);
  }
  this_00 = operator_new(0x28);
  EasyConnectWidget::EasyConnectWidget(this_00,(QWidget *)this,pQVar2);
  *(EasyConnectWidget **)(this + 0x30) = this_00;
  QObject::installEventFilter((QObject *)this_00);
  EasyConnectWidget::showScreen(*(EasyConnectWidget **)(this + 0x30));
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_3c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_44);
  return;
}
