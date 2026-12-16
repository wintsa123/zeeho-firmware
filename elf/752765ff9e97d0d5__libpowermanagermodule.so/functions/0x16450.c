// 功能：PowerManagerModule::connectSlots：连接三个 QState 的 entered()/exited() 信号到 defaultStateEnter/Exit、runOnStateEnter/Exit、offStateEnter/Exit，连接关机定时器 timeout() 到 shutDownTask()；若 this+0xc 的 cfcpctl 非空则启动 CFCP 并连接 sendIntVehiclePropValue(int,int,int) 到 processVehicleSignal，空则输出 “cfcpctl null---”；返回 0。
// 名称：connectSlots
// 地址：0x16450
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::connectSlots() */

undefined4 __thiscall PowerManagerModule::connectSlots(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x22c;
  local_2c = "powermanagermodule.cpp";
  local_28 = "int PowerManagerModule::connectSlots()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"connectSlots");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x22c);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x24),"2entered()",this,
                   "1defaultStateEnter()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x24),"2exited()",this,
                   "1defaultStateExit()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x28),"2entered()",this,
                   "1runOnStateEnter()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x28),"2exited()",this,
                   "1runOnStateExit()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x2c),"2entered()",this,
                   "1offStateEnter()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x2c),"2exited()",this,
                   "1offStateExit()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0x30),"2timeout()",this,
                   "1shutDownTask()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_34);
  if (*(uint *)(this + 0xc) == 0) {
    local_34 = 1;
    uStack_30 = 0x23c;
    local_2c = "powermanagermodule.cpp";
    local_28 = "int PowerManagerModule::connectSlots()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x23c);
    QDebug::operator<<(pQVar1,"cfcpctl null---");
    QDebug::~QDebug(aQStack_38);
  }
  else {
    CfcpControl::startCFCP(*(uint *)(this + 0xc));
    QObject::connect((Connection *)&local_34,*(undefined4 *)(this + 0xc),
                     "2sendIntVehiclePropValue(int, int, int)",this,
                     "1processVehicleSignal(int, int, int)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_34);
  }
  return 0;
}
