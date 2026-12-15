// 功能：构造 CodedOutputStream 对象。
// 名称：CodedOutputStream
// 地址：0x22ccc
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedOutputStream::CodedOutputStream(google::protobuf::io::ZeroCopyOutputStream*)
    */

CodedOutputStream * __thiscall
google::protobuf::io::CodedOutputStream::CodedOutputStream
          (CodedOutputStream *this,ZeroCopyOutputStream *param_1)

{
  *(ZeroCopyOutputStream **)this = param_1;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  this[0x10] = (CodedOutputStream)0x0;
  Refresh(this);
  this[0x10] = (CodedOutputStream)0x0;
  return this;
}
