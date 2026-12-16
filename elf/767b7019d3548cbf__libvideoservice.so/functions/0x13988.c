// 功能：析构 ServerUiRender 对象。
// 名称：~ServerUiRender
// 地址：0x13988
// 组件：libvideoservice.so
// 反编译器：Ghidra 12.2

/* video::ServerUiRender::~ServerUiRender() */

ServerUiRender * __thiscall video::ServerUiRender::~ServerUiRender(ServerUiRender *this)

{
  ~ServerUiRender(this);
  operator_delete(this,0x20);
  return this;
}
