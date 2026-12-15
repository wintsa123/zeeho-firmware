// 功能：显示车锁灯：若父对象 +0x11c 的图形项存在则 addItem 加入场景。
// 名称：NewLockLight
// 地址：0x16d620
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewLockLight() */

void __thiscall BoardTopBar::NewLockLight(BoardTopBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x352;
  local_1c = "../Menu/Theme/DashTheme04.cpp";
  local_18 = "void BoardTopBar::NewLockLight()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewLockLight");
  QDebug::operator<<(pQVar1,0x352);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(*(int *)(this + 0x1c) + 0x11c) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
  }
  return;
}
