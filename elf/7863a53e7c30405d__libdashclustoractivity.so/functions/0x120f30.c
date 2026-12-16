// 功能：Music::SingleUpClick：记录调试日志后调用 slot_btMusicPrev 触发上一曲。
// 名称：SingleUpClick
// 地址：0x120f30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::SingleUpClick() */

void __thiscall Music::SingleUpClick(Music *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x338;
  local_1c = "../Menu/Music/Music.cpp";
  local_18 = "void Music::SingleUpClick()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SingleUpClick");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"SingleUpClick");
  QDebug::operator<<(pQVar1,0x338);
  QDebug::~QDebug(aQStack_28);
  slot_btMusicPrev(this);
  return;
}
