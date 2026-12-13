// 功能：析构 FileInputStream 对象。
// 名称：~FileInputStream
// 地址：0x97d64
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::~FileInputStream() */

FileInputStream * __thiscall
google::protobuf::io::FileInputStream::~FileInputStream(FileInputStream *this)

{
  ~FileInputStream(this);
  operator_delete(this,0x40);
  return this;
}
