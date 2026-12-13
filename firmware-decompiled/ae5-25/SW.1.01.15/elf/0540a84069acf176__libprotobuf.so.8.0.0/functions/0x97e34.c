// 功能：析构 FileOutputStream 对象。
// 名称：~FileOutputStream
// 地址：0x97e34
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileOutputStream::~FileOutputStream() */

FileOutputStream * __thiscall
google::protobuf::io::FileOutputStream::~FileOutputStream(FileOutputStream *this)

{
  ~FileOutputStream(this);
  operator_delete(this,0x40);
  return this;
}
