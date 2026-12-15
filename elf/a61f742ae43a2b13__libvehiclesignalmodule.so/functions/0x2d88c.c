// 功能：VehicleSignalModule 初始化入口：打印 initial/run 调试日志，若 this+0x10 尚无 VehicleSignalModuleImpl 则 new 0x28 字节构造并以 QSharedPointer 托管存入，随后取日志模块单例；已存在时打印 already exist。
// 名称：initial
// 地址：0x2d88c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalModule::initial() */

undefined4 __thiscall VehicleSignalModule::initial(VehicleSignalModule *this)

{
  QDebug *pQVar1;
  VehicleSignalModuleImpl *this_00;
  QObject *pQVar2;
  int iVar3;
  logctrl *this_01;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x125;
  local_24 = "vehiclesignalmodule.cpp";
  local_20 = "int VehicleSignalModule::initial()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VehicleSignalModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initial");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x125);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0x28);
    VehicleSignalModuleImpl::VehicleSignalModuleImpl(this_00);
    pQVar2 = operator_new(0x10);
    *(VehicleSignalModuleImpl **)(pQVar2 + 0xc) = this_00;
    *(undefined4 *)pQVar2 = 1;
    *(undefined4 *)(pQVar2 + 4) = 1;
    *(code **)(pQVar2 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<VehicleSignalModuleImpl,QtSharedPointer::NormalDeleter>::
         deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_00,0));
    iVar3 = *(int *)(this + 0x14);
    *(VehicleSignalModuleImpl **)(this + 0x10) = this_00;
    *(QObject **)(this + 0x14) = pQVar2;
    this_01 = (logctrl *)0x0;
    if (iVar3 != 0) {
      this_01 = (logctrl *)FUN_0002ce20();
    }
    logctrl::getInstance(this_01);
  }
  else {
    local_2c = 1;
    uStack_28 = 300;
    local_24 = "vehiclesignalmodule.cpp";
    local_20 = "int VehicleSignalModule::initial()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VehicleSignalModule");
    QDebug::operator<<(pQVar1,"AutolinkModuleImpl already exist\n");
    QDebug::~QDebug(aQStack_30);
  }
  return 0;
}
