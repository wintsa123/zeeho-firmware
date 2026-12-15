// 功能：实现 ParsePartialFromBoundedZeroCopyStream：解析输入并执行相应处理流程；调用 google::protobuf::MessageLite::ParsePartialFromBoundedZeroCopyStream、io::CodedInputStream::Refresh、io::CodedInputStream::PushLimit、ParsePartialFromCodedStream、io::CodedInputStream::~CodedInputStream，…
// 名称：ParsePartialFromBoundedZeroCopyStream
// 地址：0x210c0
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MessageLite::ParsePartialFromBoundedZeroCopyStream(google::protobuf::io::ZeroCopyInputStream*,
   int) */

bool __thiscall
google::protobuf::MessageLite::ParsePartialFromBoundedZeroCopyStream
          (MessageLite *this,ZeroCopyInputStream *param_1,int param_2)

{
  int iVar1;
  ZeroCopyInputStream *local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined2 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  local_50 = 0;
  local_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  local_3c = 0;
  local_34 = 0;
  local_28 = 0;
  local_38 = 0x7fffffff;
  local_30 = 0x4000000;
  uStack_2c = 0x2000000;
  local_20 = 0;
  uStack_1c = 0;
  local_24 = io::CodedInputStream::default_recursion_limit_;
  local_54 = param_1;
  io::CodedInputStream::Refresh((CodedInputStream *)&local_54);
  io::CodedInputStream::PushLimit((CodedInputStream *)&local_54,param_2);
  iVar1 = ParsePartialFromCodedStream(this,(CodedInputStream *)&local_54);
  if ((iVar1 == 0) || ((char)local_3c == '\0')) {
    io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_54);
    return false;
  }
  iVar1 = io::CodedInputStream::BytesUntilLimit((CodedInputStream *)&local_54);
  io::CodedInputStream::~CodedInputStream((CodedInputStream *)&local_54);
  return iVar1 == 0;
}
