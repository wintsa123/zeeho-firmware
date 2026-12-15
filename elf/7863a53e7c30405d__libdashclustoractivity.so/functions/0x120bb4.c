// 功能：Music::SetSystemVolume：Api_BtPhone 实例存在时打印调试日志并调用 setSystemVolume 设置系统音量（反编译未显式列出 param_1 的传递）。
// 名称：SetSystemVolume
// 地址：0x120bb4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::SetSystemVolume(int&) */

void Music::SetSystemVolume(int *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = Api_BtPhone::getInstance();
  if (iVar1 != 0) {
    local_24 = 1;
    uStack_20 = 0xdd;
    local_1c = "../Menu/Music/Music.h";
    local_18 = "void Music::SetSystemVolume(int&)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"Music");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"SetSystemVolume");
    QDebug::operator<<(pQVar2,0xdd);
    QDebug::~QDebug(aQStack_28);
    Api_BtPhone::setSystemVolume(iVar1);
  }
  return;
}
