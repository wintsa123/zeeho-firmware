// 功能：析构 MainStart 对象。
// 名称：~MainStart
// 地址：0x15104
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* MainStart::~MainStart() */

MainStart * __thiscall MainStart::~MainStart(MainStart *this)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  QMessageLogger aQStack_1c [20];

  QMessageLogger::QMessageLogger(aQStack_1c,"mainstart.cpp",0x16,"MainStart::~MainStart()");
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Mainstart]");
  QDebug::operator<<(pQVar1,"~MainStart");
  QDebug::~QDebug(aQStack_20);
  return this;
}
