// 功能：构造 btServiceRfcommCbk 对象。
// 名称：btServiceRfcommCbk
// 地址：0x38174
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceRfcommCbk::btServiceRfcommCbk(QObject*) */

btServiceRfcommCbk * __thiscall
btServiceRfcommCbk::btServiceRfcommCbk(btServiceRfcommCbk *this,QObject *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QObject::QObject((QObject *)this,param_1);
  spbt::BTCBK_Rfcomm::BTCBK_Rfcomm((BTCBK_Rfcomm *)(this + 8));
  *(undefined ***)(this + 8) = &PTR__btServiceRfcommCbk_00068dc4;
  *(undefined ***)this = &PTR_metaObject_00068d88;
  iVar1 = BlueToothModuleImpl::spbluetooth;
  *(int *)(this + 0x14) = BlueToothModuleImpl::spbluetooth;
  if (iVar1 == 0) {
    local_24 = 1;
    uStack_20 = 0x304;
    local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_18 = "btServiceRfcommCbk::btServiceRfcommCbk(QObject*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[BlueToothModuleImpl]");
    QDebug::operator<<(pQVar2,"btServiceSppCbk GetInstance failed!");
    QDebug::~QDebug(aQStack_28);
  }
  *(undefined4 *)(this + 0x18) = BlueToothModuleImpl::btmodule;
  return this;
}
