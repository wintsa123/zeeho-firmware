// 功能：功能未能确认；可见对 io::CodedOutputStream::WriteVarint32 的调用。
// 名称：SerializeMessageSetItemWithCachedSizes
// 地址：0x93014
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::SerializeMessageSetItemWithCachedSizes(google::protobuf::FieldDescriptor
   const*, google::protobuf::Message const&, google::protobuf::io::CodedOutputStream*) */

void google::protobuf::internal::WireFormat::SerializeMessageSetItemWithCachedSizes
               (FieldDescriptor *param_1,Message *param_2,CodedOutputStream *param_3)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  undefined1 auStack_20 [4];
  int *local_1c;

  pcVar3 = *(code **)(*(int *)param_2 + 0x48);
  if (pcVar3 == Message::GetReflection) {
    (**(code **)(*(int *)param_2 + 0x4c))(auStack_20);
    piVar1 = local_1c;
  }
  else {
    piVar1 = (int *)(*pcVar3)(param_2);
  }
  io::CodedOutputStream::WriteVarint32(param_3,0xb);
  io::CodedOutputStream::WriteVarint32(param_3,0x10);
  io::CodedOutputStream::WriteVarint32(param_3,*(uint *)(param_1 + 0x14));
  io::CodedOutputStream::WriteVarint32(param_3,0x1a);
  piVar1 = (int *)(**(code **)(*piVar1 + 0x58))(piVar1,param_2,param_1,0);
  uVar2 = (**(code **)(*piVar1 + 0x30))();
  io::CodedOutputStream::WriteVarint32(param_3,uVar2);
  (**(code **)(*piVar1 + 0x28))(piVar1,param_3);
  io::CodedOutputStream::WriteVarint32(param_3,0xc);
  return;
}
