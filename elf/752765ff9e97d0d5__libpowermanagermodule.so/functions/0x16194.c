// 功能：PowerManagerModule::offStateEnter 关机状态进入处理：打印日志、置电源状态 this+0x4c=2；按上一状态 this+0x48 处理屏幕开关(0 时仅当 this[0x45] 非零才 openScreen，1 时 closeScreen)，随后 closeBT/closeWiFi；上一状态为1时读取 getVehicleOPCConfig 存 this[0x46]，OPC 模式则等待 MCU 通知退出，否则在 ACC 关闭(this+0x34==0)时打印 10 秒后关机并启动 this+0x30 定时器；上一状态为0且 ACC 关闭同样启动关机定时器。
// 名称：offStateEnter
// 地址：0x16194
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::offStateEnter() */

void __thiscall PowerManagerModule::offStateEnter(PowerManagerModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  int local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x1fe;
  local_24 = "powermanagermodule.cpp";
  local_20 = "void PowerManagerModule::offStateEnter()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  QDebug::operator<<(pQVar1,"---offStateEnter---");
  QDebug::~QDebug(aQStack_30);
  *(undefined4 *)(this + 0x4c) = 2;
  if (*(int *)(this + 0x48) == 0) {
    if (this[0x45] != (PowerManagerModule)0x0) {
      openScreen();
      goto LAB_000161f6;
    }
  }
  else if (*(int *)(this + 0x48) != 1) goto LAB_000161f6;
  closeScreen();
LAB_000161f6:
  closeBT();
  closeWiFi(this);
  iVar3 = *(int *)(this + 0x48);
  if (iVar3 == 1) {
    iVar2 = getVehicleOPCConfig();
    this[0x46] = SUB41(iVar2,0);
    local_2c = iVar3;
    if (iVar2 != 0) {
      local_28 = 0x20e;
      local_24 = "powermanagermodule.cpp";
      local_20 = "void PowerManagerModule::offStateEnter()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
      QDebug::operator<<(pQVar1,"Enter OPC Mode, waiting MCU notify OPC exit ...");
      QDebug::~QDebug(aQStack_30);
      return;
    }
    local_28 = 0x210;
    local_24 = "powermanagermodule.cpp";
    local_20 = "void PowerManagerModule::offStateEnter()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"Not in OPC Mode...");
    QDebug::~QDebug(aQStack_30);
    if (*(int *)(this + 0x34) != 0) {
      return;
    }
    local_2c = 1;
    local_28 = 0x212;
    local_24 = "powermanagermodule.cpp";
    local_20 = "void PowerManagerModule::offStateEnter()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"will shutdown device in 10s.....");
  }
  else {
    if (iVar3 != 0) {
      return;
    }
    if (*(int *)(this + 0x34) != 0) {
      return;
    }
    local_2c = 1;
    local_28 = 0x21c;
    local_24 = "powermanagermodule.cpp";
    local_20 = "void PowerManagerModule::offStateEnter()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
    QDebug::operator<<(pQVar1,"will shutdown device in 10s.....");
  }
  QDebug::~QDebug(aQStack_30);
  QTimer::start(*(int *)(this + 0x30));
  return;
}
