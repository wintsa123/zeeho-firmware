// 功能：析构 SPStyleDelegate 对象。
// 名称：~SPStyleDelegate
// 地址：0xa1af0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SPStyleDelegate::~SPStyleDelegate() */

SPStyleDelegate * __thiscall SPStyleDelegate::~SPStyleDelegate(SPStyleDelegate *this)

{
  QDebug *this_00;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR_metaObject_0018abb8;
  local_24 = 1;
  uStack_20 = 0xa0;
  local_1c = "src/extendedview/smartphonelistview/smartphonelistview.cpp";
  local_18 = "virtual SPStyleDelegate::~SPStyleDelegate()";
  local_14 = "default";
  QMessageLogger::debug();
  this_00 = (QDebug *)QDebug::operator<<(aQStack_28,"~SPStyleDelegate");
  QDebug::operator<<(this_00,0xa0);
  QDebug::~QDebug(aQStack_28);
  QStyledItemDelegate::~QStyledItemDelegate((QStyledItemDelegate *)this);
  return this;
}
