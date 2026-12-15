// 功能：析构 QStyleOptionViewItem 对象。
// 名称：~QStyleOptionViewItem
// 地址：0x67858
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QStyleOptionViewItem::~QStyleOptionViewItem() */

QStyleOptionViewItem * __thiscall
QStyleOptionViewItem::~QStyleOptionViewItem(QStyleOptionViewItem *this)

{
  QBrush::~QBrush((QBrush *)(this + 0x80));
  QString::~QString((QString *)(this + 0x78));
  QIcon::~QIcon((QIcon *)(this + 0x74));
  QLocale::~QLocale((QLocale *)(this + 0x58));
  QFont::~QFont((QFont *)(this + 0x48));
  QStyleOption::~QStyleOption((QStyleOption *)this);
  return this;
}
