// 功能：构造 OstreamOutputStream 对象。
// 名称：OstreamOutputStream
// 地址：0x97c94
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::OstreamOutputStream::OstreamOutputStream(std::ostream*, int) */

OstreamOutputStream * __thiscall
google::protobuf::io::OstreamOutputStream::OstreamOutputStream
          (OstreamOutputStream *this,ostream *param_1,int param_2)

{
  *(undefined ***)this = &PTR__OstreamOutputStream_000bfdcc;
  CopyingOstreamOutputStream::CopyingOstreamOutputStream
            ((CopyingOstreamOutputStream *)(this + 4),param_1);
  CopyingOutputStreamAdaptor::CopyingOutputStreamAdaptor
            ((CopyingOutputStreamAdaptor *)(this + 0x10),(CopyingOutputStream *)(this + 4),param_2);
  return this;
}
