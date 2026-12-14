// 功能：实现 ParsePartialFromFileDescriptor：解析输入并执行相应处理流程；调用 google::protobuf::Message::ParsePartialFromFileDescriptor、io::FileInputStream::FileInputStream、MessageLite::ParsePartialFromZeroCopyStream、io::FileInputStream::~FileInputStream，返回处理结果。
// 名称：ParsePartialFromFileDescriptor
// 地址：0x8928c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Message::ParsePartialFromFileDescriptor(int) */

bool __thiscall google::protobuf::Message::ParsePartialFromFileDescriptor(Message *this,int param_1)

{
  int iVar1;
  FileInputStream aFStack_50 [16];
  int local_40;

  io::FileInputStream::FileInputStream(aFStack_50,param_1,-1);
  iVar1 = MessageLite::ParsePartialFromZeroCopyStream
                    ((MessageLite *)this,(ZeroCopyInputStream *)aFStack_50);
  io::FileInputStream::~FileInputStream(aFStack_50);
  return iVar1 != 0 && local_40 == 0;
}
