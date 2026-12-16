// 功能：析构 MatchResultListener 对象。
// 名称：~MatchResultListener
// 地址：0xba5a4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::MatchResultListener::~MatchResultListener() */

MatchResultListener * __thiscall
testing::MatchResultListener::~MatchResultListener(MatchResultListener *this)

{
  ~MatchResultListener(this);
  operator_delete(this);
  return this;
}
