// 功能：停止蓝牙扫描：Api_BtPhone 存在且 api_btPhone_isscan 为真时调用 app_btPhone_stopscan、停止 +0xd4 定时器并在日志中记录，最后清空 +0xcc 扫描标志。
// 名称：StopScan
// 地址：0x168660
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::StopScan() */

void __thiscall BtFindDevice::StopScan(BtFindDevice *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((*(int *)(this + 0xb0) != 0) && (iVar1 = Api_BtPhone::api_btPhone_isscan(), iVar1 != 0)) {
    local_24 = 1;
    uStack_20 = 0x1d2;
    local_1c = "../Menu/MenuSet/connection/btfinddevice.cpp";
    local_18 = "void BtFindDevice::StopScan()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"BtFindDevice");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"StopScanBtPhone btPhone");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"StopScan");
    QDebug::operator<<(pQVar2,0x1d2);
    QDebug::~QDebug(aQStack_28);
    Api_BtPhone::app_btPhone_stopscan();
    if (-1 < *(int *)(*(int *)(this + 0xd4) + 8)) {
      QTimer::stop();
    }
  }
  this[0xcc] = (BtFindDevice)0x0;
  return;
}
