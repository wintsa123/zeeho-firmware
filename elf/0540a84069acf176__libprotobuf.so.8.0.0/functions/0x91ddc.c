// 功能：实现 SkipField：处理相关业务逻辑；调用 google::protobuf::internal::WireFormat::SkipField、io::CodedInputStream::ReadVarint64Fallback、UnknownFieldSet::AddVarint、io::CodedInputStream::ReadLittleEndian64Fallback、UnknownFieldSet::AddFixed64，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：SkipField
// 地址：0x91ddc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::WireFormat::SkipField(google::protobuf::io::CodedInputStream*,
   unsigned int, google::protobuf::UnknownFieldSet*) */

uint google::protobuf::internal::WireFormat::SkipField
               (CodedInputStream *param_1,uint param_2,UnknownFieldSet *param_3)

{
  byte bVar1;
  string *psVar2;
  UnknownFieldSet *pUVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  uint uVar7;
  undefined8 local_18;

  uVar7 = param_2 >> 3;
  switch(param_2 & 7) {
  case 0:
    pbVar6 = *(byte **)(param_1 + 4);
    if ((pbVar6 < *(byte **)(param_1 + 8)) && (-1 < (int)((uint)*pbVar6 << 0x18))) {
      local_18._0_4_ = (uint)*pbVar6;
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      local_18._4_4_ = 0;
    }
    else {
      iVar4 = io::CodedInputStream::ReadVarint64Fallback(param_1,&local_18);
      if (iVar4 == 0) {
        return 0;
      }
    }
    if (param_3 == (UnknownFieldSet *)0x0) {
      return 1;
    }
    UnknownFieldSet::AddVarint((int)param_3,CONCAT44(local_18._4_4_,(uint)local_18));
    uVar7 = 1;
    break;
  case 1:
    puVar5 = *(uint **)(param_1 + 4);
    if (*(int *)(param_1 + 8) - (int)puVar5 < 8) {
      iVar4 = io::CodedInputStream::ReadLittleEndian64Fallback(param_1,&local_18);
      if (iVar4 == 0) {
        return 0;
      }
    }
    else {
      local_18._0_4_ = *puVar5;
      local_18._4_4_ = puVar5[1];
      *(uint **)(param_1 + 4) = puVar5 + 2;
    }
    if (param_3 != (UnknownFieldSet *)0x0) {
      UnknownFieldSet::AddFixed64((int)param_3,CONCAT44(local_18._4_4_,(uint)local_18));
    }
    return 1;
  case 2:
    pbVar6 = *(byte **)(param_1 + 4);
    if ((pbVar6 < *(byte **)(param_1 + 8)) && (bVar1 = *pbVar6, -1 < (int)((uint)bVar1 << 0x18))) {
      *(byte **)(param_1 + 4) = pbVar6 + 1;
      local_18._0_4_ = (uint)bVar1;
    }
    else {
      iVar4 = io::CodedInputStream::ReadVarint32Fallback(param_1,(uint *)&local_18);
      if (iVar4 == 0) {
        return 0;
      }
    }
    if (param_3 == (UnknownFieldSet *)0x0) {
      uVar7 = io::CodedInputStream::Skip(param_1,(uint)local_18);
    }
    else {
      psVar2 = (string *)UnknownFieldSet::AddLengthDelimited_abi_cxx11_(param_3,uVar7);
      uVar7 = io::CodedInputStream::ReadString(param_1,psVar2,(uint)local_18);
    }
    break;
  case 3:
    iVar4 = *(int *)(param_1 + 0x2c);
    *(int *)(param_1 + 0x2c) = iVar4 + 1;
    if (iVar4 + 1 <= *(int *)(param_1 + 0x30)) {
      pUVar3 = (UnknownFieldSet *)0x0;
      if (param_3 != (UnknownFieldSet *)0x0) {
        pUVar3 = (UnknownFieldSet *)UnknownFieldSet::AddGroup(param_3,uVar7);
      }
      iVar4 = SkipMessage(param_1,pUVar3);
      if (iVar4 != 0) {
        if (0 < *(int *)(param_1 + 0x2c)) {
          *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
        }
        return (uint)((uVar7 << 3 | 4) == *(uint *)(param_1 + 0x14));
      }
    }
  default:
    return 0;
  case 5:
    puVar5 = *(uint **)(param_1 + 4);
    if (*(int *)(param_1 + 8) - (int)puVar5 < 4) {
      iVar4 = io::CodedInputStream::ReadLittleEndian32Fallback(param_1,(uint *)&local_18);
      if (iVar4 == 0) {
        return 0;
      }
    }
    else {
      local_18._0_4_ = *puVar5;
      *(uint **)(param_1 + 4) = puVar5 + 1;
    }
    if (param_3 == (UnknownFieldSet *)0x0) {
      return 1;
    }
    UnknownFieldSet::AddFixed32(param_3,uVar7,(uint)local_18);
    uVar7 = 1;
  }
  return uVar7;
}
