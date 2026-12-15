// 功能：析构 TitleLayout 对象。
// 名称：~TitleLayout
// 地址：0xa1e4c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* TitleLayout::~TitleLayout() */

TitleLayout * __thiscall TitleLayout::~TitleLayout(TitleLayout *this)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)(this + 8) = &PTR__TitleLayout_0018aa74;
  local_24 = 1;
  uStack_20 = 0x323;
  *(undefined ***)this = &PTR_metaObject_0018a9f4;
  local_1c = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
  local_18 = "virtual TitleLayout::~TitleLayout()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"~TitleLayout");
  QDebug::operator<<(this_00,0x323);
  QDebug::~QDebug(aQStack_28);
  QHBoxLayout::~QHBoxLayout((QHBoxLayout *)this);
  return this;
}
