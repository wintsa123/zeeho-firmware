// 功能：BlueToothModule：保存 MusicInfo。
// 名称：saveMusicInfo
// 地址：0x31348
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::saveMusicInfo(BtMusicInfo*) */

void __thiscall BlueToothModule::saveMusicInfo(BlueToothModule *this,BtMusicInfo *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x861;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveMusicInfo(BtMusicInfo*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"saveMusicInfo");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x861);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (param_1 == (BtMusicInfo *)0x0) {
    local_2c = 1;
    uStack_28 = 0x864;
    local_24 = "bluetoothmodule.cpp";
    local_20 = "void BlueToothModule::saveMusicInfo(BtMusicInfo*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"check saveMusicInfo mem !");
    QDebug::~QDebug(aQStack_30);
  }
  memcpy(*(void **)(this + 0x7c),param_1,0x40c);
  local_2c = 1;
  uStack_28 = 0x868;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveMusicInfo(BtMusicInfo*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"musicinfo dCurrentTrack: ");
  QDebug::operator<<(pQVar1,**(uint **)(this + 0x7c));
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x869;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveMusicInfo(BtMusicInfo*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"musicinfo dTotalTracks: ");
  QDebug::operator<<(pQVar1,*(uint *)(*(int *)(this + 0x7c) + 4));
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x86a;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveMusicInfo(BtMusicInfo*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"musicinfo dPlayingTime: ");
  QDebug::operator<<(pQVar1,*(uint *)(*(int *)(this + 0x7c) + 8));
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x86b;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveMusicInfo(BtMusicInfo*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"musicinfo abTitle: ");
  QDebug::operator<<(pQVar1,(char *)(*(int *)(this + 0x7c) + 0xc));
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x86c;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveMusicInfo(BtMusicInfo*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"musicinfo abArtist: ");
  QDebug::operator<<(pQVar1,(char *)(*(int *)(this + 0x7c) + 0x10c));
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x86d;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveMusicInfo(BtMusicInfo*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"musicinfo abAlbum: ");
  QDebug::operator<<(pQVar1,(char *)(*(int *)(this + 0x7c) + 0x20c));
  QDebug::~QDebug(aQStack_30);
  local_2c = 1;
  uStack_28 = 0x86e;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::saveMusicInfo(BtMusicInfo*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"musicinfo abGenre: ");
  QDebug::operator<<(pQVar1,(char *)(*(int *)(this + 0x7c) + 0x30c));
  QDebug::~QDebug(aQStack_30);
  btSendMusicInfo(this);
  return;
}
