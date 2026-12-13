// 功能：析构 GzipInputStream 对象。
// 名称：~GzipInputStream
// 地址：0x94308
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::GzipInputStream::~GzipInputStream() */

GzipInputStream * __thiscall
google::protobuf::io::GzipInputStream::~GzipInputStream(GzipInputStream *this)

{
  ~GzipInputStream(this);
  operator_delete(this,0x54);
  return this;
}
