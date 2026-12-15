// 功能：析构 IstreamInputStream 对象。
// 名称：~IstreamInputStream
// 地址：0x97da8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::IstreamInputStream::~IstreamInputStream() */

IstreamInputStream * __thiscall
google::protobuf::io::IstreamInputStream::~IstreamInputStream(IstreamInputStream *this)

{
  ~IstreamInputStream(this);
  operator_delete(this,0x38);
  return this;
}
