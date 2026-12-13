// 功能：功能未能确认；可见对 io::FileInputStream::FileInputStream、MessageLite::ParseFromZeroCopyStream 的调用。
// 名称：ParseFromFileDescriptor
// 地址：0x89250
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::ParseFromFileDescriptor(int) */

bool __thiscall google::protobuf::Message::ParseFromFileDescriptor(Message *this,int param_1)

{
  int iVar1;
  FileInputStream aFStack_50 [16];
  int local_40;

  io::FileInputStream::FileInputStream(aFStack_50,param_1,-1);
  iVar1 = MessageLite::ParseFromZeroCopyStream
                    ((MessageLite *)this,(ZeroCopyInputStream *)aFStack_50);
  io::FileInputStream::~FileInputStream(aFStack_50);
  return iVar1 != 0 && local_40 == 0;
}
