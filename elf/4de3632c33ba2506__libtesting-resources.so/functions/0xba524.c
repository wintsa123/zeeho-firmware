// 功能：构造 MatchResultListener 对象。
// 名称：MatchResultListener
// 地址：0xba524
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::MatchResultListener::MatchResultListener(std::ostream*) */

MatchResultListener * __thiscall
testing::MatchResultListener::MatchResultListener(MatchResultListener *this,ostream *param_1)

{
  *(undefined ***)this = &PTR___cxa_pure_virtual_000ebd94;
  *(ostream **)(this + 4) = param_1;
  return this;
}
