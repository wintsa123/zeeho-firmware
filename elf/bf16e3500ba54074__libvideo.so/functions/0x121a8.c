// 功能：通过过程链接表转发对 video::ClientUiRender::~ClientUiRender 的调用。
// 名称：~ClientUiRender
// 地址：0x121a8
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

void __thiscall video::ClientUiRender::~ClientUiRender(ClientUiRender *this)

{
  ~ClientUiRender(this);
  return;
}
