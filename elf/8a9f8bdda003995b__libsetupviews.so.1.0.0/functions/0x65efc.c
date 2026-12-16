// 功能：析构 SetupMenu 对象。
// 名称：~SetupMenu
// 地址：0x65efc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMenu::~SetupMenu() */

SetupMenu * __thiscall SetupMenu::~SetupMenu(SetupMenu *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x38;
  local_1c = "src/setupcore/setupcontrol.cpp";
  local_18 = "SetupMenu::~SetupMenu()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupcontrol.cpp]");
  QDebug::operator<<(pQVar1,"[~SetupMenu]");
  QDebug::~QDebug(aQStack_28);
  QHash<QString,QVariant>::~QHash((QHash<QString,QVariant> *)(this + 0xc));
  QMap<QString,QSharedPointer<SetupPage>>::~QMap
            ((QMap<QString,QSharedPointer<SetupPage>> *)(this + 8));
  QSharedPointer<SetupItemWithIcon>::~QSharedPointer((QSharedPointer<SetupItemWithIcon> *)this);
  return this;
}
