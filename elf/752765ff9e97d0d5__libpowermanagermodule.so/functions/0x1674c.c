// 功能：PowerManagerModulePlugin::startup：取插件持有的 PowerManagerModule(this+0x10)，为空返回 -1；否则内联执行 PowerManagerModule::initial 的初始化序列（字段复位、connectSlots、启动状态机、btModuleInit）并返回 0。
// 名称：startup
// 地址：0x1674c
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModulePlugin::startup() */

undefined4 __thiscall PowerManagerModulePlugin::startup(PowerManagerModulePlugin *this)

{
  QDebug *pQVar1;
  PowerManagerModule *this_00;
  QDebug aQStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  char *pcStack_1c;
  char *pcStack_18;
  char *pcStack_14;

  this_00 = *(PowerManagerModule **)(this + 0x10);
  if (this_00 == (PowerManagerModule *)0x0) {
    return 0xffffffff;
  }
  uStack_24 = 1;
  uStack_20 = 0x8e;
  pcStack_1c = "powermanagermodule.cpp";
  pcStack_18 = "int PowerManagerModule::initial()";
  pcStack_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initial");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  *(undefined4 *)(this_00 + 0x34) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x38) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x3c) = 0xffffffff;
  *(undefined4 *)(this_00 + 0x40) = 0xffffffff;
  this_00[0x46] = (PowerManagerModule)0x0;
  *(undefined2 *)(this_00 + 0x44) = 0x100;
  *(undefined4 *)(this_00 + 0x48) = 0;
  *(undefined4 *)(this_00 + 0x4c) = 0;
  PowerManagerModule::connectSlots(this_00);
  QStateMachine::start();
  PowerManagerModule::btModuleInit(this_00);
  return 0;
}
