// 功能：构造 TitleInfoArrowStyle 对象。
// 名称：TitleInfoArrowStyle
// 地址：0x14e530
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TitleInfoArrowStyle::TitleInfoArrowStyle() */

TitleInfoArrowStyle * __thiscall TitleInfoArrowStyle::TitleInfoArrowStyle(TitleInfoArrowStyle *this)

{
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  QFont::QFont((QFont *)(this + 0x30));
  QFont::QFont((QFont *)(this + 0x38));
  QFont::QFont((QFont *)(this + 0x40));
  QColor::invalidate();
  QColor::invalidate();
  QColor::invalidate();
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0xffffffff;
  *(undefined4 *)(this + 0x84) = 0xffffffff;
  QFont::QFont((QFont *)(this + 0x98));
  QFont::QFont((QFont *)(this + 0xa0));
  QColor::invalidate();
  QColor::invalidate();
  *(undefined4 **)(this + 200) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0xcc) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 0xd4) = 0;
  *(undefined4 *)(this + 0xd8) = 0xffffffff;
  *(undefined4 *)(this + 0xdc) = 0xffffffff;
  return this;
}
