// 功能：析构 MainMenu 对象。
// 名称：~MainMenu
// 地址：0x114968
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MainMenu::~MainMenu() */

MainMenu * __thiscall MainMenu::~MainMenu(MainMenu *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined **)(this + 8) = &DAT_0212ae48;
  local_24 = 1;
  uStack_20 = 0x2a;
  *(undefined ***)this = &PTR_metaObject_0212ad04;
  local_1c = "../Menu/MainMenu.cpp";
  local_18 = "virtual MainMenu::~MainMenu()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MainMenu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"MainMenu Destory!!!");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~MainMenu");
  QDebug::operator<<(pQVar1,0x2a);
  QDebug::~QDebug(aQStack_28);
  if (*(void **)(this + 0x68) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x68),0xc);
  }
  QList<configItem>::~QList((QList<configItem> *)(this + 0x6c));
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
