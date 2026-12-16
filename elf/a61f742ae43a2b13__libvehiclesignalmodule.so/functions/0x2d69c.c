// 功能：构造 VehicleSignalModule 对象。
// 名称：VehicleSignalModule
// 地址：0x2d69c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::VehicleSignalModule() */

VehicleSignalModule * __thiscall VehicleSignalModule::VehicleSignalModule(VehicleSignalModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QObject::QObject((QObject *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_0005bd80;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  local_24 = 1;
  uStack_20 = 0x11b;
  local_1c = "vehiclesignalmodule.cpp";
  local_18 = "VehicleSignalModule::VehicleSignalModule()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VehicleSignalModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VehicleSignalModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x11b);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  return this;
}
