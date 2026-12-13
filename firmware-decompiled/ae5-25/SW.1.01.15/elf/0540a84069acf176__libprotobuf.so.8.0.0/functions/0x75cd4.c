// 功能：析构 FileOptions 对象。
// 名称：~FileOptions
// 地址：0x75cd4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileOptions::~FileOptions() */

FileOptions * __thiscall google::protobuf::FileOptions::~FileOptions(FileOptions *this)

{
  ~FileOptions(this);
  operator_delete(this,0x50);
  return this;
}
