// 功能：析构 CopyingFileInputStream 对象。
// 名称：~CopyingFileInputStream
// 地址：0x97a74
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::CopyingFileInputStream::~CopyingFileInputStream() */

CopyingFileInputStream * __thiscall
google::protobuf::io::FileInputStream::CopyingFileInputStream::~CopyingFileInputStream
          (CopyingFileInputStream *this)

{
  ~CopyingFileInputStream(this);
  operator_delete(this,0x14);
  return this;
}
