// 功能：析构 ClientTrack 对象。
// 名称：~ClientTrack
// 地址：0x27bf0
// 组件：libasclient.so.2.14.4
// 反编译器：Ghidra 12.2

/* ClientTrack::~ClientTrack() */

ClientTrack * __thiscall ClientTrack::~ClientTrack(ClientTrack *this)

{
  ~ClientTrack(this);
  operator_delete(this,0x84);
  return this;
}
