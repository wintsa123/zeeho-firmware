// 功能：析构 ArrayOutputStream 对象。
// 名称：~ArrayOutputStream
// 地址：0x2361c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::ArrayOutputStream::~ArrayOutputStream() */

ArrayOutputStream * __thiscall
google::protobuf::io::ArrayOutputStream::~ArrayOutputStream(ArrayOutputStream *this)

{
  ~ArrayOutputStream(this);
  operator_delete(this,0x18);
  return this;
}
