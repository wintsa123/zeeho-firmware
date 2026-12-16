// 功能：获取本机蓝牙地址：要求输出 QByteArray 长度至少 6 字节，否则打印错误；成功则把底层 BTIMPL_GetLocalAddr 结果拷入，失败则填 0。
// 名称：btGetLocalAddress
// 地址：0x2f234
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetLocalAddress(QByteArray&) */

void __thiscall BlueToothModule::btGetLocalAddress(BlueToothModule *this,QByteArray *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug *pQVar3;
  QDebug aQStack_38 [4];
  QDebug aQStack_34 [8];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x4da;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::btGetLocalAddress(QByteArray&)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btGetLocalAddress");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4da);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_34);
  if (*(int *)(*(int *)param_1 + 4) < 6) {
    local_2c = 1;
    local_28 = 0x4dc;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::btGetLocalAddress(QByteArray&)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4dc);
    pQVar1 = (QDebug *)
             QDebug::operator<<(pQVar1,"btGetLocalAddress need more memory to pass address out(");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(*(int *)param_1 + 4));
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"<");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,6);
    QDebug::operator<<(pQVar1,").");
    QDebug::~QDebug(aQStack_34);
  }
  else {
    iVar2 = BlueToothModuleImpl::BTIMPL_GetLocalAddr
                      (*(BlueToothModuleImpl **)(this + 0x5c),(_BTAddr *)aQStack_34);
    local_2c = 1;
    if (iVar2 == 0) {
      local_28 = 0x4e2;
      local_24 = "bluetoothmodule.cpp";
      local_20 = "void BlueToothModule::btGetLocalAddress(QByteArray&)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      QDebug::operator<<(pQVar1,"btGetLocalAddress success.");
      QDebug::~QDebug(aQStack_38);
      iVar2 = QByteArray::data((QByteArray *)param_1);
      pQVar1 = (QDebug *)(iVar2 + -1);
      pQVar3 = aQStack_34;
      do {
        pQVar1 = pQVar1 + 1;
        *pQVar1 = *pQVar3;
        pQVar3 = pQVar3 + 1;
      } while (pQVar1 != (QDebug *)(iVar2 + 5));
    }
    else {
      local_28 = 0x4e8;
      local_24 = "bluetoothmodule.cpp";
      local_20 = "void BlueToothModule::btGetLocalAddress(QByteArray&)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4e8);
      QDebug::operator<<(pQVar1,"btGetLocalAddress fail.");
      QDebug::~QDebug(aQStack_38);
      QByteArray::fill((char)param_1,0);
    }
  }
  return;
}
