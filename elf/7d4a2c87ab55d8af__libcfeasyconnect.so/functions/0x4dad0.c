// 功能：BoardBottomBar::NewWeatherImg：若天气图标项存在，将其加入场景并定位到 (789,544)。
// 名称：NewWeatherImg
// 地址：0x4dad0
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BoardBottomBar::NewWeatherImg() */

void __thiscall BoardBottomBar::NewWeatherImg(BoardBottomBar *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x3bb;
  local_1c = "clusterview/cluster/DashTheme01.cpp";
  local_18 = "void BoardBottomBar::NewWeatherImg()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"BoardBottomBar");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewWeatherImg");
  QDebug::operator<<(pQVar1,0x3bb);
  QDebug::~QDebug(aQStack_28);
  if (*(int *)(*(int *)(this + 0x1c) + 0x94) != 0) {
    QGraphicsScene::addItem(*(QGraphicsItem **)(this + 0x18));
    local_24 = 0x44454000;
    local_20 = 0x44080000;
    QGraphicsItem::setPos((QPointF *)(*(int *)(*(int *)(this + 0x1c) + 0x94) + 8));
  }
  return;
}
