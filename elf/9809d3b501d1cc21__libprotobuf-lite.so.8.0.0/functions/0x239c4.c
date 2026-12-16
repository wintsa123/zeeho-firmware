// 功能：析构 CopyingOutputStream 对象。
// 名称：~CopyingOutputStream
// 地址：0x239c4
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CopyingOutputStream::~CopyingOutputStream() */

CopyingOutputStream * __thiscall
google::protobuf::io::CopyingOutputStream::~CopyingOutputStream(CopyingOutputStream *this)

{
  ~CopyingOutputStream(this);
  operator_delete(this,4);
  return this;
}
