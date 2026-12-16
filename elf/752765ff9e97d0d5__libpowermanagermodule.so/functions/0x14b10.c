// 功能：析构 PowerManagerModule 对象。
// 名称：~PowerManagerModule
// 地址：0x14b10
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::~PowerManagerModule() */

PowerManagerModule * __thiscall PowerManagerModule::~PowerManagerModule(PowerManagerModule *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined ***)this = &PTR_metaObject_00028e4c;
  local_2c = 1;
  uStack_28 = 0x88;
  local_24 = "powermanagermodule.cpp";
  local_20 = "virtual PowerManagerModule::~PowerManagerModule()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[PowerManagerModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~PowerManagerModule");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x88);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  QSharedPointer<BlueToothModule>::~QSharedPointer((QSharedPointer<BlueToothModule> *)(this + 0x18))
  ;
  QObject::~QObject((QObject *)this);
  return this;
}
