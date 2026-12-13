// 功能：析构 CopyingOstreamOutputStream 对象。
// 名称：~CopyingOstreamOutputStream
// 地址：0x97740
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::~CopyingOstreamOutputStream()
    */

CopyingOstreamOutputStream * __thiscall
google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::~CopyingOstreamOutputStream
          (CopyingOstreamOutputStream *this)

{
  *(undefined ***)this = &PTR__CopyingOstreamOutputStream_000bfdb8;
  CopyingOutputStream::~CopyingOutputStream((CopyingOutputStream *)this);
  return this;
}
