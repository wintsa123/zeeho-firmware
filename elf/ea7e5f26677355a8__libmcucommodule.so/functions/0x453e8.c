// 功能：收到服务启动通知且 MCU 单例已存在时，启动间隔 100 毫秒的对象定时器，把编号写入单例 +8。
// 名称：pfc_server_start
// 地址：0x453e8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::pfc_server_start() */

void MCUCOMModule::pfc_server_start(void)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x750;
  local_1c = "mcucommodule.cpp";
  local_18 = "void MCUCOMModule::pfc_server_start()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
  QDebug::operator<<(pQVar2,"MCUCOMModule::pfc_server_start signal received");
  QDebug::~QDebug(aQStack_28);
  iVar1 = m_Instance;
  if (m_Instance != 0) {
    uVar3 = QObject::startTimer(m_Instance,100,1);
    *(undefined4 *)(iVar1 + 8) = uVar3;
  }
  return;
}
