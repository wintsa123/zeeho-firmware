// 功能：析构 FileInputStream 对象。
// 名称：~FileInputStream
// 地址：0x97d30
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileInputStream::~FileInputStream() */

FileInputStream * __thiscall
google::protobuf::io::FileInputStream::~FileInputStream(FileInputStream *this)

{
  *(undefined ***)this = &PTR__FileInputStream_000bfd30;
  CopyingInputStreamAdaptor::~CopyingInputStreamAdaptor((CopyingInputStreamAdaptor *)(this + 0x18));
  CopyingFileInputStream::~CopyingFileInputStream((CopyingFileInputStream *)(this + 4));
  ZeroCopyInputStream::~ZeroCopyInputStream((ZeroCopyInputStream *)this);
  return this;
}
