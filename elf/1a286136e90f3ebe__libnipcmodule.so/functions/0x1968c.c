// 功能：IpcModule：读取 Instance。
// 名称：getInstance
// 地址：0x1968c
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::getInstance() */

IpcModule * IpcModule::getInstance(void)

{
  IpcModule *this;
  QDebug *pQVar1;
  QDebug aQStack_54 [4];
  undefined4 local_50;
  QDebug aQStack_4c [4];
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (m_instance == (IpcModule *)0x0) {
    this = operator_new(0x1a4);
    IpcModule(this);
    local_3c = 1;
    uStack_38 = 0x3e;
    local_34 = "ipcmodule.cpp";
    local_30 = "static IpcModule* IpcModule::getInstance()";
    local_2c = "default";
    m_instance = this;
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_4c,pQVar1);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,aQStack_4c,&local_50);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"getInstance");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3e);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"newIpcModule-Instance-1:");
    QDebug::QDebug(aQStack_44,pQVar1);
    operator<<(aQStack_40,aQStack_44,m_instance);
    QDebug::operator<<(aQStack_40,endl);
  }
  else {
    local_3c = 1;
    uStack_38 = 0x42;
    local_34 = "ipcmodule.cpp";
    local_30 = "static IpcModule* IpcModule::getInstance()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT] [ipcModule]:");
    QDebug::QDebug(aQStack_4c,pQVar1);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,aQStack_4c,&local_50);
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"getInstance");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x42);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"newIpcModule-Instance-2:");
    QDebug::QDebug(aQStack_44,pQVar1);
    operator<<(aQStack_40,aQStack_44,m_instance);
    QDebug::operator<<(aQStack_40,endl);
  }
  QDebug::~QDebug(aQStack_40);
  QDebug::~QDebug(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  return m_instance;
}
