// 功能：SetupControl：加载 FuncPlugin。
// 名称：loadFuncPlugin
// 地址：0x675a4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupControl::loadFuncPlugin(QString const&) */

undefined4 SetupControl::loadFuncPlugin(QString *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QString aQStack_40 [4];
  QString aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x158;
  local_2c = "src/setupcore/setupcontrol.cpp";
  local_28 = "static QObject* SetupControl::loadFuncPlugin(const QString&)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupcontrol.cpp]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"loadFuncPlugin");
  QDebug::operator<<(pQVar1,param_1);
  QDebug::~QDebug(aQStack_38);
  QString::QString(aQStack_3c,"%1/%2");
  QString::QString((QString *)aQStack_38,"/application/lib/setupfunc");
  QString::arg((QString *)&local_34,aQStack_3c,aQStack_38,0,0x20);
  QString::arg(aQStack_40,(QString *)&local_34,param_1,0,0x20);
  QString::~QString((QString *)&local_34);
  QString::~QString((QString *)aQStack_38);
  QString::~QString(aQStack_3c);
  QPluginLoader::QPluginLoader((QPluginLoader *)&local_34,aQStack_40,(QObject *)0x0);
  uVar2 = QPluginLoader::instance();
  QPluginLoader::~QPluginLoader((QPluginLoader *)&local_34);
  QString::~QString(aQStack_40);
  return uVar2;
}
