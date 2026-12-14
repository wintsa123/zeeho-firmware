// 功能：实现 GetRepeatedString[abi:cxx11]：查询、读取或获取所需数据；调用 google::protobuf::internal::GeneratedMessageReflection::GetRepeatedString_abi_cxx11_、FUN_00083f14、FUN_00084040、std::__cxx11::string::_M_construct<char*>、ExtensionSet::GetRepeatedString_abi_cxx11_，根据条件分支处理，读写参数…
// 名称：GetRepeatedString[abi:cxx11]
// 地址：0x884ac
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetRepeatedString[abi:cxx11](google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*, int) const */

Message * google::protobuf::internal::GeneratedMessageReflection::GetRepeatedString_abi_cxx11_
                    (Message *param_1,FieldDescriptor *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int in_r3;
  int in_stack_00000000;

  if (*(int *)(param_2 + 4) != *(int *)(in_r3 + 0x24)) {
    FUN_00083f14(*(int *)(param_2 + 4));
  }
  if (*(int *)(in_r3 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(param_2 + 4));
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(in_r3 + 0x18) * 4) != 9) {
    FUN_00084040(*(undefined4 *)(param_2 + 4));
  }
  if (*(char *)(in_r3 + 0x20) == '\0') {
    piVar1 = *(int **)(*(int *)(param_3 +
                               *(int *)(*(int *)(param_2 + 0xc) +
                                       (in_r3 - *(int *)(*(int *)(in_r3 + 0x24) + 0x1c) >> 3) *
                                       -0x1c71c71c)) + in_stack_00000000 * 4);
    *(Message **)param_1 = param_1 + 8;
    iVar2 = *piVar1;
    std::__cxx11::string::_M_construct<char*>(param_1,iVar2,piVar1[1] + iVar2,0);
    return param_1;
  }
  piVar1 = (int *)ExtensionSet::GetRepeatedString_abi_cxx11_
                            ((ExtensionSet *)(*(int *)(param_2 + 0x18) + param_3),
                             *(int *)(in_r3 + 0x14),in_stack_00000000);
  *(Message **)param_1 = param_1 + 8;
  std::__cxx11::string::_M_construct<char*>(param_1,*piVar1,piVar1[1] + *piVar1,0);
  return param_1;
}
