// 功能：读取并返回 this 偏移 4 处的字段。
// 名称：stream
// 地址：0xba55c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::MatchResultListener::stream() */

undefined4 __thiscall testing::MatchResultListener::stream(MatchResultListener *this)

{
  return *(undefined4 *)(this + 4);
}
