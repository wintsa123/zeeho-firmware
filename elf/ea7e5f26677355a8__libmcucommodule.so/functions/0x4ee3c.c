// 功能：MCU 通信 mcucom_tx_wifi_mac_addr_timeout 中可见提交字节型车辆属性、停止定时器。
// 名称：mcucom_tx_wifi_mac_addr_timeout
// 地址：0x4ee3c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_tx_wifi_mac_addr_timeout() */

void __thiscall MCUCOMModule::mcucom_tx_wifi_mac_addr_timeout(MCUCOMModule *this)

{
  int iVar1;
  QDebug *pQVar2;
  undefined1 *puVar3;
  QString aQStack_50 [4];
  QDebug aQStack_4c [4];
  undefined1 auStack_48 [8];
  int local_40 [3];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  std::vector<unsigned_char,std::allocator<unsigned_char>>::vector((uint)local_40,(allocator *)0x6);
  getWifiMac((uchar *)aQStack_50);
  iVar1 = QString::operator==(aQStack_50,"");
  local_34 = 1;
  if (iVar1 == 0) {
    local_30 = 0x1166;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_tx_wifi_mac_addr_timeout()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"mcucom_tx_wifi_mac_addr,wifi_mac_addr");
    QDebug::operator<<(pQVar2,aQStack_50);
    QDebug::~QDebug(aQStack_4c);
    iVar1 = 0;
    puVar3 = auStack_48;
    do {
      *(undefined1 *)(local_40[0] + iVar1) = *puVar3;
      iVar1 = iVar1 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar1 != 6);
    iVar1 = *(int *)(this + 0x101538);
    if (iVar1 != 0) {
      std::vector<unsigned_char,std::allocator<unsigned_char>>::vector
                ((vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34,(vector *)local_40
                );
      CfcpControl::setBytesVehiclePropValue
                (iVar1,0x21707702,0,(vector<unsigned_char,std::allocator<unsigned_char>> *)&local_34
                );
      std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
                ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)&local_34);
      MCUCOM_SIGNAL_WIFI_DRIVER_START_FINISHED(this);
      QTimer::stop();
    }
  }
  else {
    local_30 = 0x1163;
    local_2c = "mcucommodule.cpp";
    local_28 = "void MCUCOMModule::mcucom_tx_wifi_mac_addr_timeout()";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_4c,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[mcucommodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"wifi_mac_addr is null,will retry");
    QDebug::operator<<(pQVar2,aQStack_50);
    QDebug::~QDebug(aQStack_4c);
  }
  QString::~QString(aQStack_50);
  std::_Vector_base<unsigned_char,std::allocator<unsigned_char>>::~_Vector_base
            ((_Vector_base<unsigned_char,std::allocator<unsigned_char>> *)local_40);
  return;
}
