// 功能：Music::DoubleUpClick：双击上键处理目前仅输出调试日志，未执行其它操作。
// 名称：DoubleUpClick
// 地址：0x121048
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::DoubleUpClick() */

void Music::DoubleUpClick(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  local_1c = 1;
  uStack_18 = 0x340;
  local_14 = "../Menu/Music/Music.cpp";
  local_10 = "void Music::DoubleUpClick()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_20,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DoubleUpClick");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DoubleUpClick");
  QDebug::operator<<(pQVar1,0x340);
  QDebug::~QDebug(aQStack_20);
  return;
}
