// 功能：Menu::slot_keyEn：记录带标志位的调试日志；操作标志开启时重启定时器，并以空 QSharedPointer 参数调用内部控件虚函数（偏移 0xd4）。
// 名称：slot_keyEn
// 地址：0x1171e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::slot_keyEn() */

void __thiscall Menu::slot_keyEn(Menu *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xda;
  local_1c = "../Menu/Menu.cpp";
  local_18 = "void Menu::slot_keyEn()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_keyEn");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(bool)this[0x82]);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_keyEn");
  QDebug::operator<<(pQVar1,0xda);
  QDebug::~QDebug(aQStack_28);
  if (this[0x82] != (Menu)0x0) {
    QTimer::start(*(int *)(this + 0x88));
    local_24 = 0;
    uStack_20 = 0;
    (**(code **)(**(int **)(this + 0x20) + 0xd4))
              (*(int **)(this + 0x20),(QSharedPointer<OperatorWidget> *)&local_24);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_24);
  }
  return;
}
