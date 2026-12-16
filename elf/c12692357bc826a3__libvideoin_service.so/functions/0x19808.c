// 功能：通过过程链接表转发对 videoin::VideoIn::~VideoIn 的调用。
// 名称：~VideoIn
// 地址：0x19808
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

void __thiscall videoin::VideoIn::~VideoIn(VideoIn *this)

{
  ~VideoIn(this);
  return;
}
