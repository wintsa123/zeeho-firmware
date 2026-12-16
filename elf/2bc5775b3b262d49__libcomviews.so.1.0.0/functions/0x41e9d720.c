// 功能：析构 IconGrid 对象。
// 名称：~IconGrid
// 地址：0x41e9d720
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::~IconGrid() */

IconGrid * __thiscall IconGrid::~IconGrid(IconGrid *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__IconGrid_41f049f8;
  local_24 = 1;
  uStack_20 = 0x22;
  *(undefined ***)this = &PTR_metaObject_41f04928;
  local_1c = "base/gridwidget.cpp";
  local_18 = "virtual IconGrid::~IconGrid()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[IconGrid]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~IconGrid");
  QDebug::operator<<(pQVar1,0x22);
  QDebug::~QDebug(aQStack_28);
  QMap<QString,SpHomeIcon*>::~QMap((QMap<QString,SpHomeIcon*> *)(this + 0x3c));
  QList<QString>::~QList((QList<QString> *)(this + 0x38));
  QList<QPoint>::~QList((QList<QPoint> *)(this + 0x34));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
