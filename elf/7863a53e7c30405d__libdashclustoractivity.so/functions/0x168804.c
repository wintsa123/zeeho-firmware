// 功能：启动蓝牙扫描：Api_BtPhone 实例存在时置 +0xcc 扫描标志为 1，调用 app_btphone_setscan 并启动 +0xd4 定时器，同时输出调试日志。
// 名称：ScanBTPhone
// 地址：0x168804
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::ScanBTPhone() */

void __thiscall BtFindDevice::ScanBTPhone(BtFindDevice *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x1dc;
  local_24 = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_20 = "void BtFindDevice::ScanBTPhone()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Scan btPhone");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ScanBTPhone");
  QDebug::operator<<(pQVar1,0x1dc);
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0xb0) != 0) {
    local_2c = 1;
    local_28 = 0x1de;
    local_24 = "../Menu/MenuSet/connection/btfinddevice.cpp";
    local_20 = "void BtFindDevice::ScanBTPhone()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Scan btPhone");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ScanBTPhone");
    QDebug::operator<<(pQVar1,0x1de);
    QDebug::~QDebug(aQStack_30);
    this[0xcc] = (BtFindDevice)0x1;
    Api_BtPhone::app_btphone_setscan();
    QTimer::start(*(int *)(this + 0xd4));
    local_28 = 0x1e2;
    local_2c = 1;
    local_24 = "../Menu/MenuSet/connection/btfinddevice.cpp";
    local_20 = "void BtFindDevice::ScanBTPhone()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Scan btPhone");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ScanBTPhone");
    QDebug::operator<<(pQVar1,0x1e2);
    QDebug::~QDebug(aQStack_30);
  }
  return;
}
