// 功能：通过过程链接表转发对 ZepRender::~ZepRender 的调用。
// 名称：~ZepRender
// 地址：0x12e38
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

void __thiscall ZepRender::~ZepRender(ZepRender *this)

{
  ~ZepRender(this);
  return;
}
