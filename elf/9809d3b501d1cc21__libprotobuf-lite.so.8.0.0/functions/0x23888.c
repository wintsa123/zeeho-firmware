// 功能：析构 CopyingInputStream 对象。
// 名称：~CopyingInputStream
// 地址：0x23888
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingInputStream::~CopyingInputStream() */

CopyingInputStream * __thiscall
google::protobuf::io::CopyingInputStream::~CopyingInputStream(CopyingInputStream *this)

{
  ~CopyingInputStream(this);
  operator_delete(this,4);
  return this;
}
