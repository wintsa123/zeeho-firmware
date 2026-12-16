// 功能：析构 ZeroCopyInputStream 对象。
// 名称：~ZeroCopyInputStream
// 地址：0x230c4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ZeroCopyInputStream::~ZeroCopyInputStream() */

ZeroCopyInputStream * __thiscall
google::protobuf::io::ZeroCopyInputStream::~ZeroCopyInputStream(ZeroCopyInputStream *this)

{
  ~ZeroCopyInputStream(this);
  operator_delete(this,4);
  return this;
}
