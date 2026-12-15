// 功能：蓝牙服务初始化：清除实例标志、复位配置并启动底层服务。
// 名称：serviceInit
// 地址：0x39094
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::serviceInit() */

void __thiscall BlueToothModuleImpl::serviceInit(BlueToothModuleImpl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x50e;
  local_1c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_18 = "void BlueToothModuleImpl::serviceInit()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"serviceInit");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x50e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  this[0x46] = (BlueToothModuleImpl)0x0;
  resetConfig(this);
  (**(code **)(*spbluetooth + 0x18))(spbluetooth,*(undefined4 *)(this + 0x50));
  return;
}
