// 功能：构造 CopyingIstreamInputStream 对象。
// 名称：CopyingIstreamInputStream
// 地址：0x97c0c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::CopyingIstreamInputStream(std::istream*)
    */

void __thiscall
google::protobuf::io::IstreamInputStream::CopyingIstreamInputStream::CopyingIstreamInputStream
          (CopyingIstreamInputStream *this,istream *param_1)

{
  *(istream **)(this + 4) = param_1;
  *(undefined ***)this = &PTR__CopyingIstreamInputStream_000bfd80;
  return;
}
