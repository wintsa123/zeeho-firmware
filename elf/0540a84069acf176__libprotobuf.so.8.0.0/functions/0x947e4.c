// 功能：析构 GzipOutputStream 对象。
// 名称：~GzipOutputStream
// 地址：0x947e4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipOutputStream::~GzipOutputStream() */

GzipOutputStream * __thiscall
google::protobuf::io::GzipOutputStream::~GzipOutputStream(GzipOutputStream *this)

{
  ~GzipOutputStream(this);
  operator_delete(this,0x54);
  return this;
}
