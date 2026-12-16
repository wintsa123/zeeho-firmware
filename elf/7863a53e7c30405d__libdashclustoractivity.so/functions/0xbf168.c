// 功能：析构 DrawSportMode 对象。
// 名称：~DrawSportMode
// 地址：0xbf168
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DrawSportMode::~DrawSportMode() */

DrawSportMode * __thiscall DrawSportMode::~DrawSportMode(DrawSportMode *this)

{
  ~DrawSportMode(this);
  operator_delete(this,0x170);
  return this;
}
