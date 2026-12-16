// 功能：析构 CopyingIstreamInputStream 对象。
// 名称：~CopyingIstreamInputStream
// 地址：0x97628
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::~CopyingIstreamInputStream()
    */

CopyingIstreamInputStream * __thiscall
google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::~CopyingIstreamInputStream
          (CopyingIstreamInputStream *this)

{
  ~CopyingIstreamInputStream(this);
  operator_delete(this,8);
  return this;
}
