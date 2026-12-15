// 功能：析构 ZeroCopyOutputStream 对象。
// 名称：~ZeroCopyOutputStream
// 地址：0x5c3ec
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ZeroCopyOutputStream::~ZeroCopyOutputStream() */

ZeroCopyOutputStream * __thiscall
google::protobuf::io::ZeroCopyOutputStream::~ZeroCopyOutputStream(ZeroCopyOutputStream *this)

{
  ~ZeroCopyOutputStream(this);
  operator_delete(this,4);
  return this;
}
