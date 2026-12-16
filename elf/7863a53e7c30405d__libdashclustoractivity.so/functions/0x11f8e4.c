// 功能：Music::RetranslateUI：仅当 this+0x3c 标志非零时输出调试日志并清零该标志，未重新设置任何文本。
// 名称：RetranslateUI
// 地址：0x11f8e4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Music::RetranslateUI() */

void __thiscall Music::RetranslateUI(Music *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (this[0x3c] != (Music)0x0) {
    local_24 = 1;
    uStack_20 = 0x19f;
    local_1c = "../Menu/Music/Music.cpp";
    local_18 = "virtual void Music::RetranslateUI()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Music");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RetranslateUI");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"RetranslateUI");
    QDebug::operator<<(pQVar1,0x19f);
    QDebug::~QDebug(aQStack_28);
    this[0x3c] = (Music)0x0;
  }
  return;
}
