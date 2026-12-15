// 功能：Music::GetCurrentVolume：Api_BtPhone 为空返回 -1，否则打印调试日志并返回 getCurrentVolume() 的当前系统音量。
// 名称：GetCurrentVolume
// 地址：0x120b38
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::GetCurrentVolume() */

undefined4 Music::GetCurrentVolume(void)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = Api_BtPhone::getInstance();
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    local_24 = 1;
    uStack_20 = 0xd5;
    local_1c = "../Menu/Music/Music.h";
    local_18 = "int Music::GetCurrentVolume()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"Music");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"GetCurrentVolume");
    QDebug::operator<<(pQVar2,0xd5);
    QDebug::~QDebug(aQStack_28);
    uVar3 = Api_BtPhone::getCurrentVolume();
  }
  return uVar3;
}
