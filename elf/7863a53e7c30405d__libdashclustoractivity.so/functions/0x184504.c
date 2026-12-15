// 功能：析构 TimeSetting 对象。
// 名称：~TimeSetting
// 地址：0x184504
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* TimeSetting::~TimeSetting() */

TimeSetting * __thiscall TimeSetting::~TimeSetting(TimeSetting *this)

{
  ~TimeSetting(this);
  operator_delete(this,0x9c);
  return this;
}
