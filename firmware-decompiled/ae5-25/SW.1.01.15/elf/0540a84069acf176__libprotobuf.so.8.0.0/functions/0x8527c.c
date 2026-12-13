// 功能：功能未能确认；可见对 ExtensionSet::GetRepeatedString_abi_cxx11_ 的调用。
// 名称：GetRepeatedStringReference
// 地址：0x8527c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetRepeatedStringReference(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*, int, std::__cxx11::string*) const */

undefined4
google::protobuf::internal::GeneratedMessageReflection::GetRepeatedStringReference
          (Message *param_1,FieldDescriptor *param_2,int param_3,string *param_4)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) != *(int *)(param_3 + 0x24)) {
    FUN_00083f14(*(int *)(param_1 + 4),param_3,"GetRepeatedStringReference",
                 "Field does not match message type.");
  }
  if (*(int *)(param_3 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4),param_3,"GetRepeatedStringReference",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4) != 9) {
    FUN_00084040(*(undefined4 *)(param_1 + 4),param_3,"GetRepeatedStringReference",9);
  }
  if (*(char *)(param_3 + 0x20) == '\0') {
    return *(undefined4 *)
            (*(int *)(param_2 +
                     *(int *)(*(int *)(param_1 + 0xc) +
                             (param_3 - *(int *)(*(int *)(param_3 + 0x24) + 0x1c) >> 3) *
                             -0x1c71c71c)) + (int)param_4 * 4);
  }
  uVar1 = ExtensionSet::GetRepeatedString_abi_cxx11_
                    ((ExtensionSet *)(param_2 + *(int *)(param_1 + 0x18)),*(int *)(param_3 + 0x14),
                     (int)param_4);
  return uVar1;
}
