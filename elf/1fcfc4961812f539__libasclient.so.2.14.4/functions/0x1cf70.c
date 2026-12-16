// 功能：通过过程链接表转发对 ClientTrack::~ClientTrack 的调用。
// 名称：~ClientTrack
// 地址：0x1cf70
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

void __thiscall ClientTrack::~ClientTrack(ClientTrack *this)

{
  ~ClientTrack(this);
  return;
}
