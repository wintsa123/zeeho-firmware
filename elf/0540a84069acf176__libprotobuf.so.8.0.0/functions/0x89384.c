// 功能：实现 SerializePartialToFileDescriptor：转换、编码或序列化数据；调用 google::protobuf::Message::SerializePartialToFileDescriptor、io::FileOutputStream::FileOutputStream、MessageLite::SerializePartialToZeroCopyStream、io::FileOutputStream::~FileOutputStream，返回处理结果。
// 名称：SerializePartialToFileDescriptor
// 地址：0x89384
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::SerializePartialToFileDescriptor(int) const */

undefined4 __thiscall
google::protobuf::Message::SerializePartialToFileDescriptor(Message *this,int param_1)

{
  undefined4 uVar1;
  FileOutputStream aFStack_50 [68];

  io::FileOutputStream::FileOutputStream(aFStack_50,param_1,-1);
  uVar1 = MessageLite::SerializePartialToZeroCopyStream
                    ((MessageLite *)this,(ZeroCopyOutputStream *)aFStack_50);
  io::FileOutputStream::~FileOutputStream(aFStack_50);
  return uVar1;
}
