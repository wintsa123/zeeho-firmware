// 功能：CPAA 获取本机地址并上报：分配 6 字节缓冲调 btGetLocalAddress，成功则构造 QByteArray 调 btSendLocalAddress，最后释放缓冲。
// 名称：CPAAGetLocalAddress
// 地址：0x30800
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::CPAAGetLocalAddress() */

void __thiscall BlueToothModule::CPAAGetLocalAddress(BlueToothModule *this)

{
  QDebug *pQVar1;
  _BTAddr *p_Var2;
  int iVar3;
  RefCount *local_30;
  RefCount *local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (RefCount *)0x1;
  local_28 = 0x77d;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::CPAAGetLocalAddress()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"CPAAGetLocalAddress");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x77d);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug((QDebug *)&local_30);
  p_Var2 = operator_new(6);
  iVar3 = btGetLocalAddress(this,p_Var2);
  local_2c = (RefCount *)0x1;
  if (iVar3 == 0) {
    local_28 = 0x784;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::CPAAGetLocalAddress()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"BlueToothModule::CPAAGetLocalAddress!  Success!!!");
    QDebug::~QDebug((QDebug *)&local_30);
    QByteArray::QByteArray((QByteArray *)&local_30,(char *)p_Var2,6);
    local_2c = local_30;
    QtPrivate::RefCount::ref(local_30);
    btSendLocalAddress(this,(QByteArray *)&local_2c);
    QByteArray::~QByteArray((QByteArray *)&local_2c);
    QByteArray::~QByteArray((QByteArray *)&local_30);
  }
  else {
    local_28 = 0x788;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::CPAAGetLocalAddress()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"BlueToothModule::CPAAGetLocalAddress!  Fail!!!");
    QDebug::~QDebug((QDebug *)&local_30);
  }
  operator_delete(p_Var2);
  return;
}
