// 功能：析构 ComList 对象。
// 名称：~ComList
// 地址：0x41ea3528
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComList::~ComList() */

ComList * __thiscall ComList::~ComList(ComList *this)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__ComList_41f05278;
  local_24 = 1;
  uStack_20 = 0x354;
  *(undefined ***)this = &PTR_metaObject_41f051a8;
  local_1c = "dialog/comdialog.cpp";
  local_18 = "virtual ComList::~ComList()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[ComDialog]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~ComList");
  QDebug::operator<<(pQVar1,0x354);
  QDebug::~QDebug(aQStack_28);
  QString::~QString((QString *)(this + 0x1c));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
