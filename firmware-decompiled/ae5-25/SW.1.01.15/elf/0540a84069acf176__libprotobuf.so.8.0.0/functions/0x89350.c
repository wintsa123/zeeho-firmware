// 功能：功能未能确认；可见对 io::FileOutputStream::FileOutputStream、MessageLite::SerializeToZeroCopyStream 的调用。
// 名称：SerializeToFileDescriptor
// 地址：0x89350
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::SerializeToFileDescriptor(int) const */

undefined4 __thiscall
google::protobuf::Message::SerializeToFileDescriptor(Message *this,int param_1)

{
  undefined4 uVar1;
  FileOutputStream aFStack_50 [68];

  io::FileOutputStream::FileOutputStream(aFStack_50,param_1,-1);
  uVar1 = MessageLite::SerializeToZeroCopyStream
                    ((MessageLite *)this,(ZeroCopyOutputStream *)aFStack_50);
  io::FileOutputStream::~FileOutputStream(aFStack_50);
  return uVar1;
}
