// 功能：析构 CopyingFileOutputStream 对象。
// 名称：~CopyingFileOutputStream
// 地址：0x97bf8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileOutputStream::CopyingFileOutputStream::~CopyingFileOutputStream() */

CopyingFileOutputStream * __thiscall
google::protobuf::io::FileOutputStream::CopyingFileOutputStream::~CopyingFileOutputStream
          (CopyingFileOutputStream *this)

{
  ~CopyingFileOutputStream(this);
  operator_delete(this,0x10);
  return this;
}
