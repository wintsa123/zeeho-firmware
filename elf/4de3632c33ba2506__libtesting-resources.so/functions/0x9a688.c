// 功能：通过过程链接表转发对 testing::EmptyTestEventListener::~EmptyTestEventListener 的调用。
// 名称：~EmptyTestEventListener
// 地址：0x9a688
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::EmptyTestEventListener::~EmptyTestEventListener(EmptyTestEventListener *this)

{
  ~EmptyTestEventListener(this);
  return;
}
