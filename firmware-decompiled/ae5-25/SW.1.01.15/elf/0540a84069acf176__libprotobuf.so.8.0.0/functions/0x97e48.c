// 功能：析构 OstreamOutputStream 对象。
// 名称：~OstreamOutputStream
// 地址：0x97e48
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::OstreamOutputStream::~OstreamOutputStream() */

OstreamOutputStream * __thiscall
google::protobuf::io::OstreamOutputStream::~OstreamOutputStream(OstreamOutputStream *this)

{
  *(undefined ***)this = &PTR__OstreamOutputStream_000bfdcc;
  CopyingOutputStreamAdaptor::Flush();
  CopyingOutputStreamAdaptor::~CopyingOutputStreamAdaptor
            ((CopyingOutputStreamAdaptor *)(this + 0x10));
  CopyingOstreamOutputStream::~CopyingOstreamOutputStream((CopyingOstreamOutputStream *)(this + 4));
  ZeroCopyOutputStream::~ZeroCopyOutputStream((ZeroCopyOutputStream *)this);
  return this;
}
