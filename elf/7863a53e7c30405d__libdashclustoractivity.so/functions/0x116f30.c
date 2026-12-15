// 功能：Menu::ChangeLanguage：输出调试日志，把语言名字符串交给 Translator::ChangeLanguage 执行翻译切换，随后发出 signal_ChangeLanguage 信号。
// 名称：ChangeLanguage
// 地址：0x116f30
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::ChangeLanguage(QString) */

void __thiscall Menu::ChangeLanguage(Menu *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (RefCount *)0x1;
  uStack_28 = 0xc0;
  local_24 = "../Menu/Menu.cpp";
  local_20 = "void Menu::ChangeLanguage(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ChangeLanguage");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ChangeLanguage");
  QDebug::operator<<(pQVar1,0xc0);
  QDebug::~QDebug(aQStack_30);
  local_2c = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_2c);
  Translator::ChangeLanguage((QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  local_2c = (RefCount *)0x1;
  uStack_28 = 0xc2;
  local_24 = "../Menu/Menu.cpp";
  local_20 = "void Menu::ChangeLanguage(QString)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ChangeLanguage");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ChangeLanguage");
  QDebug::operator<<(pQVar1,0xc2);
  QDebug::~QDebug(aQStack_30);
  signal_ChangeLanguage(this);
  return;
}
