// 功能：通过过程链接表转发对 webrtc::ListWrapper::~ListWrapper 的调用。
// 名称：~ListWrapper
// 地址：0x25ba8
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void __thiscall webrtc::ListWrapper::~ListWrapper(ListWrapper *this)

{
  ~ListWrapper(this);
  return;
}
