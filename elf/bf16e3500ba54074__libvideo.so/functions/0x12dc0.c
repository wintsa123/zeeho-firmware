// 功能：析构 ClientRender 对象。
// 名称：~ClientRender
// 地址：0x12dc0
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

/* video::ClientRender::~ClientRender() */

ClientRender * __thiscall video::ClientRender::~ClientRender(ClientRender *this)

{
  ~ClientRender(this);
  operator_delete(this,0x1c);
  return this;
}
