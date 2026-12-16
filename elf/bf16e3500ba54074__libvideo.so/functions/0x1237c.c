// 功能：通过过程链接表转发对 video::ClientDecoder::~ClientDecoder 的调用。
// 名称：~ClientDecoder
// 地址：0x1237c
// 组件：libvideo.so
// 反编译器：Ghidra 12.2

void __thiscall video::ClientDecoder::~ClientDecoder(ClientDecoder *this)

{
  ~ClientDecoder(this);
  return;
}
