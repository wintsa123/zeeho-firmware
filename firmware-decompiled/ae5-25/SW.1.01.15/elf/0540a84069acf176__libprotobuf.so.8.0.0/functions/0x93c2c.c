// 功能：实现 MessageSetItemByteSize：输出日志或调试信息；调用 google::protobuf::internal::WireFormat::MessageSetItemByteSize、io::CodedOutputStream::VarintSize32Fallback，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：MessageSetItemByteSize
// 地址：0x93c2c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::MessageSetItemByteSize(google::protobuf::FieldDescriptor
   const*, google::protobuf::Message const&) */

int google::protobuf::internal::WireFormat::MessageSetItemByteSize
              (FieldDescriptor *param_1,Message *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  undefined1 auStack_20 [4];
  int *local_1c;

  pcVar4 = *(code **)(*(int *)param_2 + 0x48);
  if (pcVar4 == Message::GetReflection) {
    (**(code **)(*(int *)param_2 + 0x4c))(auStack_20);
    piVar1 = local_1c;
  }
  else {
    piVar1 = (int *)(*pcVar4)(param_2);
  }
  if (*(uint *)(param_1 + 0x14) < 0x80) {
    iVar5 = 1;
  }
  else {
    iVar5 = io::CodedOutputStream::VarintSize32Fallback(*(uint *)(param_1 + 0x14));
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0x58))(piVar1,param_2,param_1,0);
  uVar2 = (**(code **)(*piVar1 + 0x24))();
  if (uVar2 < 0x80) {
    iVar3 = 1;
  }
  else {
    iVar3 = io::CodedOutputStream::VarintSize32Fallback(uVar2);
  }
  return iVar3 + iVar5 + 4 + uVar2;
}
