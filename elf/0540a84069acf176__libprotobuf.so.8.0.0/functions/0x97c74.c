// 功能：构造 CopyingOstreamOutputStream 对象。
// 名称：CopyingOstreamOutputStream
// 地址：0x97c74
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::CopyingOstreamOutputStream(std::ostream*)
    */

void __thiscall
google::protobuf::io::OstreamOutputStream::CopyingOstreamOutputStream::CopyingOstreamOutputStream
          (CopyingOstreamOutputStream *this,ostream *param_1)

{
  *(ostream **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__CopyingOstreamOutputStream_000bfdb8;
  return;
}
