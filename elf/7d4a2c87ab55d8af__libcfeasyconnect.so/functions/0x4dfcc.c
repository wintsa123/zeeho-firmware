// 功能：BoardTopBar::NewTCLight：若牵引力控制（TC）指示灯图形项存在则将其加入场景。
// 名称：NewTCLight
// 地址：0x4dfcc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewTCLight() */

void __thiscall BoardTopBar::NewTCLight(BoardTopBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x43b;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void BoardTopBar::NewTCLight()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewTCLight");
  QDebug::operator<<(pQVar1,0x43b);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(*(int *)(this + 0x1c) + 0x44) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
  }
  return;
}
