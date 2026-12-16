// 功能：通过过程链接表转发对 video::ClientRender::~ClientRender 的调用。
// 名称：~ClientRender
// 地址：0x121fc
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

void __thiscall video::ClientRender::~ClientRender(ClientRender *this)

{
  ~ClientRender(this);
  return;
}
