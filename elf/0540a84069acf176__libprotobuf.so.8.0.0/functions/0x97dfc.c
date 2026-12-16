// 功能：析构 FileOutputStream 对象。
// 名称：~FileOutputStream
// 地址：0x97dfc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::FileOutputStream::~FileOutputStream() */

FileOutputStream * __thiscall
google::protobuf::io::FileOutputStream::~FileOutputStream(FileOutputStream *this)

{
  *(undefined ***)this = &PTR__FileOutputStream_000bfd64;
  CopyingOutputStreamAdaptor::Flush();
  CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor
            ((CopyingOutputStreamAdaptor *)(this + 0x18));
  CopyingFileOutputStream::~CopyingFileOutputStream((CopyingFileOutputStream *)(this + 4));
  ZeroCopyOutputStream::~ZeroCopyOutputStream((ZeroCopyOutputStream *)this);
  return this;
}
