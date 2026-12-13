// 功能：析构 IstreamInputStream 对象。
// 名称：~IstreamInputStream
// 地址：0x97d78
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::IstreamInputStream::~IstreamInputStream() */

IstreamInputStream * __thiscall
google::protobuf::io::IstreamInputStream::~IstreamInputStream(IstreamInputStream *this)

{
  *(undefined ***)this = &PTR__IstreamInputStream_000bfd98;
  CopyingInputStreamAdaptor::~CopyingInputStreamAdaptor((CopyingInputStreamAdaptor *)(this + 0x10));
  CopyingIstreamInputStream::~CopyingIstreamInputStream((CopyingIstreamInputStream *)(this + 4));
  ZeroCopyInputStream::~ZeroCopyInputStream((ZeroCopyInputStream *)this);
  return this;
}
