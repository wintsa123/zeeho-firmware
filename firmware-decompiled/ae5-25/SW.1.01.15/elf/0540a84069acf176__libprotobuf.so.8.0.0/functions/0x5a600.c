// 功能：实现 SerializeToZeroCopyStream：转换、编码或序列化数据；调用 google::protobuf::MessageLite::SerializeToZeroCopyStream、io::CodedOutputStream::CodedOutputStream、SerializeToCodedStream、io::CodedOutputStream::~CodedOutputStream，返回处理结果。
// 名称：SerializeToZeroCopyStream
// 地址：0x5a600
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::SerializeToZeroCopyStream(google::protobuf::io::ZeroCopyOutputStream*)
   const */

undefined4 __thiscall
google::protobuf::MessageLite::SerializeToZeroCopyStream
          (MessageLite *this,ZeroCopyOutputStream *param_1)

{
  undefined4 uVar1;
  CodedOutputStream aCStack_24 [24];

  io::CodedOutputStream::CodedOutputStream(aCStack_24,param_1);
  uVar1 = SerializeToCodedStream(this,aCStack_24);
  io::CodedOutputStream::~CodedOutputStream(aCStack_24);
  return uVar1;
}
