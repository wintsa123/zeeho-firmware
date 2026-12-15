// 功能：通过过程链接表转发对 testing::MatchResultListener::~MatchResultListener 的调用。
// 名称：~MatchResultListener
// 地址：0x9bbac
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall testing::MatchResultListener::~MatchResultListener(MatchResultListener *this)

{
  ~MatchResultListener(this);
  return;
}
