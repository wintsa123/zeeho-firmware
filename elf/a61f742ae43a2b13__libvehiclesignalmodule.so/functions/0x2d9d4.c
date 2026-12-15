// 功能：VehicleSignalPlugin 启动入口：校验 this+0x10 的模块指针非空后执行与 VehicleSignalModule::initial 相同的初始化（按需创建并托管 VehicleSignalModuleImpl，取日志模块单例），指针为空返回 -1。
// 名称：startup
// 地址：0x2d9d4
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* VehicleSignalPlugin::startup() */

undefined4 __thiscall VehicleSignalPlugin::startup(VehicleSignalPlugin *this)

{
  QDebug *pQVar1;
  VehicleSignalModuleImpl *this_00;
  QObject *pQVar2;
  int iVar3;
  logctrl *this_01;
  int iVar4;
  QDebug aQStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char *pcStack_24;
  char *pcStack_20;
  char *pcStack_1c;

  iVar4 = *(int *)(this + 0x10);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  uStack_2c = 1;
  uStack_28 = 0x125;
  pcStack_24 = "vehiclesignalmodule.cpp";
  pcStack_20 = "int VehicleSignalModule::initial()";
  pcStack_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VehicleSignalModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initial");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x125);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (*(int *)(iVar4 + 0x10) == 0) {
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
    iVar3 = *(int *)(iVar4 + 0x14);
    *(VehicleSignalModuleImpl **)(iVar4 + 0x10) = this_00;
    *(QObject **)(iVar4 + 0x14) = pQVar2;
    this_01 = (logctrl *)0x0;
    if (iVar3 != 0) {
      this_01 = (logctrl *)FUN_0002ce20();
    }
    logctrl::getInstance(this_01);
  }
  else {
    uStack_2c = 1;
    uStack_28 = 300;
    pcStack_24 = "vehiclesignalmodule.cpp";
    pcStack_20 = "int VehicleSignalModule::initial()";
    pcStack_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"VehicleSignalModule");
    QDebug::operator<<(pQVar1,"AutolinkModuleImpl already exist\n");
    QDebug::~QDebug(aQStack_30);
  }
  return 0;
}
