// 功能：MCUCOMModule：更新 CustomizeSoundEffectsHandle。
// 名称：updateCustomizeSoundEffectsHandle
// 地址：0x440cc
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::updateCustomizeSoundEffectsHandle(QString) */

void __thiscall MCUCOMModule::updateCustomizeSoundEffectsHandle(MCUCOMModule *this,QString *param_2)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QDebug aQStack_34 [4];
  char *local_30;
  undefined4 uStack_2c;
  char *local_28;
  char *local_24;
  char *local_20;

  local_30 = (char *)0x1;
  uStack_2c = 0x332;
  local_28 = "mcucommodule.cpp";
  local_24 = "void MCUCOMModule::updateCustomizeSoundEffectsHandle(QString)";
  local_20 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_34,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[mcucommodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateCustomizeSoundEffectsHandle ");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_34);
  QString::operator=((QString *)(this + 0x14ac),param_2);
  QString::toStdString_abi_cxx11_();
  uVar2 = read_file_size(this,local_30);
  *(undefined4 *)(this + 0x14b0) = uVar2;
  this[0x1014d0] = (MCUCOMModule)0x1;
  *(undefined4 *)(this + 0x14b8) = 0;
  *(undefined4 *)(this + 0x14c4) = 0;
  QTimer::start();
  MCUCOM_SIGNAL_UPDATE_SOUND_EFFECT(this,0);
  std::__cxx11::string::_M_dispose();
  return;
}
