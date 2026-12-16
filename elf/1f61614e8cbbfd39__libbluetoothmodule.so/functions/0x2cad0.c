// 功能：BlueToothModule：启用 BtAudio。
// 名称：enableBtAudio
// 地址：0x2cad0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::enableBtAudio(bool) */

void __thiscall BlueToothModule::enableBtAudio(BlueToothModule *this,bool param_1)

{
  undefined4 uVar1;
  int iVar2;
  QDebug *pQVar3;
  char *pcVar4;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar1 = AudioControl::getInstance();
  if (param_1) {
    iVar2 = IsBtServiceEable(this);
    if (iVar2 == 0) {
      local_24 = 1;
      uStack_20 = 0x139;
      local_1c = "bluetoothmodule.cpp";
      local_18 = "void BlueToothModule::enableBtAudio(bool)";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[bluetoothmodule]");
      QDebug::operator<<(pQVar3," AllowAudioDsp after bt service on");
      QDebug::~QDebug(aQStack_28);
      this[0x3f] = (BlueToothModule)0x1;
      return;
    }
    param_1 = false;
    pcVar4 = "S+BtMusic_APP";
  }
  else {
    pcVar4 = "S+none_APP";
  }
  AudioControl::setOutputSource(uVar1,param_1,pcVar4);
  return;
}
