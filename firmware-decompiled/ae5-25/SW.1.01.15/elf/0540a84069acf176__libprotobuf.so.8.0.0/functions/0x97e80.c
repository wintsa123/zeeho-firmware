// 功能：析构 OstreamOutputStream 对象。
// 名称：~OstreamOutputStream
// 地址：0x97e80
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::OstreamOutputStream::~OstreamOutputStream() */

OstreamOutputStream * __thiscall
google::protobuf::io::OstreamOutputStream::~OstreamOutputStream(OstreamOutputStream *this)

{
  ~OstreamOutputStream(this);
  operator_delete(this,0x38);
  return this;
}
