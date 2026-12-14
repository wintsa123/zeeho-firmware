// 功能：实现 ParsePackage：解析输入并执行相应处理流程；调用 google::protobuf::compiler::Parser::ParsePackage、std::__cxx11::string::_M_create、AddError、operator_delete、Consume，使用字符串 "package"，并访问全局量 LAB_0009d5a4，根据条件分支处理。
// 名称：ParsePackage
// 地址：0x9d408
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::Parser::ParsePackage(google::protobuf::FileDescriptorProto*,
   google::protobuf::compiler::Parser::LocationRecorder const&) */

int __thiscall
google::protobuf::compiler::Parser::ParsePackage
          (Parser *this,FileDescriptorProto *param_1,LocationRecorder *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  uint local_48 [2];
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  if (*(int *)(param_1 + 0x84) << 0x1e < 0) {
    local_48[0] = 0x1d;
    local_40 = local_38;
    local_40 = (uint *)std::__cxx11::string::_M_create((uint *)&local_40,(uint)local_48);
    local_38[0] = local_48[0];
    *local_40 = 0x746c754d;
    local_40[1] = 0x656c7069;
    local_40[2] = 0x63617020;
    local_40[3] = 0x6567616b;
    local_40[4] = 0x66656420;
    local_40[5] = 0x74696e69;
    *(char *)(local_40 + 7) = '.';
    local_40[6] = 0x736e6f69;
    local_3c = local_48[0];
    *(char *)((int)local_40 + local_48[0]) = '\0';
    AddError((string *)this);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    if (puVar3 != (undefined4 *)internal::kEmptyString_abi_cxx11_) {
      puVar3[1] = 0;
      *(undefined1 *)*puVar3 = 0;
    }
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) & 0xfffffffd;
  }
  iVar1 = Consume(this,"package");
  if (iVar1 == 0) {
    return 0;
  }
  LocationRecorder::LocationRecorder((LocationRecorder *)local_48,param_2,2);
  LocationRecorder::RecordLegacyLocation((LocationRecorder *)local_48,param_1,0);
  do {
    local_3c = 0;
    local_38[0] = local_38[0] & 0xffffff00;
    local_40 = local_38;
    iVar1 = ConsumeIdentifier(this,(string *)&local_40,"Expected identifier.");
    if (iVar1 == 0) {
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
LAB_0009d5a4:
      LocationRecorder::~LocationRecorder((LocationRecorder *)local_48);
      return 0;
    }
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 2;
    pcVar2 = *(char **)(param_1 + 0xc);
    if (pcVar2 == internal::kEmptyString_abi_cxx11_) {
      pcVar2 = operator_new(0x18);
      *(char **)(param_1 + 0xc) = pcVar2;
      *(char **)pcVar2 = pcVar2 + 8;
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      pcVar2[8] = '\0';
    }
    std::__cxx11::string::_M_append(pcVar2,(uint)local_40);
    iVar1 = TryConsume((char *)this);
    if (iVar1 == 0) {
      if (local_40 != local_38) {
        operator_delete(local_40);
      }
      LocationRecorder::EndAt((LocationRecorder *)local_48,(Token *)(*(int *)this + 0x28));
      iVar1 = ConsumeEndOfDeclaration(this,";",(LocationRecorder *)local_48);
      if (iVar1 != 0) {
        LocationRecorder::~LocationRecorder((LocationRecorder *)local_48);
        return iVar1;
      }
      goto LAB_0009d5a4;
    }
    pcVar2 = *(char **)(param_1 + 0xc);
    *(uint *)(param_1 + 0x84) = *(uint *)(param_1 + 0x84) | 2;
    if (pcVar2 == internal::kEmptyString_abi_cxx11_) {
      pcVar2 = operator_new(0x18);
      *(char **)(param_1 + 0xc) = pcVar2;
      *(char **)pcVar2 = pcVar2 + 8;
      pcVar2[4] = '\0';
      pcVar2[5] = '\0';
      pcVar2[6] = '\0';
      pcVar2[7] = '\0';
      pcVar2[8] = '\0';
    }
    else if (*(int *)(pcVar2 + 4) == 0x3fffffff) {
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    std::__cxx11::string::_M_append(pcVar2,0xa533c);
    if (local_40 != local_38) {
      operator_delete(local_40);
    }
  } while( true );
}
