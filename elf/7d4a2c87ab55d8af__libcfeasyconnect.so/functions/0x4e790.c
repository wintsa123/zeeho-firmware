// 功能：BoardTopBar::NewWifiImg：若 WiFi 图标项存在，将其加入场景并定位到 (913,0)。
// 名称：NewWifiImg
// 地址：0x4e790
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardTopBar::NewWifiImg() */

void __thiscall BoardTopBar::NewWifiImg(BoardTopBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x4a3;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void BoardTopBar::NewWifiImg()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardTopBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewWifiImg");
  QDebug::operator<<(pQVar1,0x4a3);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(*(int *)(this + 0x1c) + 100) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_24 = 0x44644000;
    local_20 = 0;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 100) + 8));
  }
  return;
}
