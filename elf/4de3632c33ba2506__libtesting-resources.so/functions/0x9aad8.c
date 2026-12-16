// 功能：通过过程链接表转发对 testing::MatchResultListener::MatchResultListener 的调用。
// 名称：MatchResultListener
// 地址：0x9aad8
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::MatchResultListener::MatchResultListener(MatchResultListener *this,ostream *param_1)

{
  MatchResultListener(this,param_1);
  return;
}
