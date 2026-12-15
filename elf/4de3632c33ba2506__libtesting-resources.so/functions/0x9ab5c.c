// 功能：通过过程链接表转发对 testing::internal::DummyMatchResultListener::~DummyMatchResultListener 的调用。
// 名称：~DummyMatchResultListener
// 地址：0x9ab5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::DummyMatchResultListener::~DummyMatchResultListener
          (DummyMatchResultListener *this)

{
  ~DummyMatchResultListener(this);
  return;
}
