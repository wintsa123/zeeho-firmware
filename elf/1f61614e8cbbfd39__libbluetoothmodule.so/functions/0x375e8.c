// 功能：析构 btServiceaAudioCbk 对象。
// 名称：~btServiceaAudioCbk
// 地址：0x375e8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* btServiceaAudioCbk::~btServiceaAudioCbk() */

btServiceaAudioCbk * __thiscall btServiceaAudioCbk::~btServiceaAudioCbk(btServiceaAudioCbk *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_00068dd8;
  *(undefined ***)(this + 8) = &PTR__btServiceaAudioCbk_00068e14;
  local_24 = 1;
  uStack_20 = 0x16f;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "virtual btServiceaAudioCbk::~btServiceaAudioCbk()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  QDebug::operator<<(pQVar1,"in relrease ~btServiceaAudioCbk");
  QDebug::~QDebug(aQStack_28);
  QObject::~QObject((QObject *)this);
  return this;
}
