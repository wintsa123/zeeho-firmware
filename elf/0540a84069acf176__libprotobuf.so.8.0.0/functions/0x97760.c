// 功能：析构 CopyingOstreamOutputStream 对象。
// 名称：~CopyingOstreamOutputStream
// 地址：0x97760
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::~CopyingOstreamOutputStream()
    */

CopyingOstreamOutputStream * __thiscall
google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::~CopyingOstreamOutputStream
          (CopyingOstreamOutputStream *this)

{
  ~CopyingOstreamOutputStream(this);
  operator_delete(this,8);
  return this;
}
