// 功能：构造 IstreamInputStream 对象。
// 名称：IstreamInputStream
// 地址：0x97c2c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::IstreamInputStream::IstreamInputStream(std::istream*, int) */

IstreamInputStream * __thiscall
google::protobuf::io::IstreamInputStream::IstreamInputStream
          (IstreamInputStream *this,istream *param_1,int param_2)

{
  *(undefined ***)this = &PTR__IstreamInputStream_000bfd98;
  CopyingIstreamInputStream::CopyingIstreamInputStream
            ((CopyingIstreamInputStream *)(this + 4),param_1);
  CopyingInputStreamAdaptor::CopyingInputStreamAdaptor
            ((CopyingInputStreamAdaptor *)(this + 0x10),(CopyingInputStream *)(this + 4),param_2);
  return this;
}
