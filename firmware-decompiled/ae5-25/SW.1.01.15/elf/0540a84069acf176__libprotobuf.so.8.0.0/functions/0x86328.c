// 功能：实现 SetRepeatedString：设置、写入或发送数据；调用 google::protobuf::internal::GeneratedMessageReflection::SetRepeatedString、FUN_00083f14、FUN_00084040、ExtensionSet::MutableRepeatedString_abi_cxx11_、std::__cxx11::string::_M_assign，使用字符串 "SetRepeatedString"，根据条件分支处理，读写参数对象字段。
// 名称：SetRepeatedString
// 地址：0x86328
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::SetRepeatedString(google::protobuf::Message*,
   google::protobuf::FieldDescriptor const*, int, std::__cxx11::string const&) const */

void google::protobuf::internal::GeneratedMessageReflection::SetRepeatedString
               (Message *param_1,FieldDescriptor *param_2,int param_3,string *param_4)

{
  string *psVar1;

  if (*(int *)(param_1 + 4) != *(int *)(param_3 + 0x24)) {
    FUN_00083f14(*(int *)(param_1 + 4),param_3,"SetRepeatedString",
                 "Field does not match message type.");
  }
  if (*(int *)(param_3 + 0x1c) != 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4),param_3,"SetRepeatedString",
                 "Field is singular; the method requires a repeated field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4) != 9) {
    FUN_00084040(*(undefined4 *)(param_1 + 4),param_3,"SetRepeatedString",9);
  }
  if (*(char *)(param_3 + 0x20) == '\0') {
    psVar1 = *(string **)
              (*(int *)(param_2 +
                       *(int *)(*(int *)(param_1 + 0xc) +
                               (param_3 - *(int *)(*(int *)(param_3 + 0x24) + 0x1c) >> 3) *
                               -0x1c71c71c)) + (int)param_4 * 4);
  }
  else {
    psVar1 = (string *)
             ExtensionSet::MutableRepeatedString_abi_cxx11_
                       ((ExtensionSet *)(param_2 + *(int *)(param_1 + 0x18)),
                        *(int *)(param_3 + 0x14),(int)param_4);
  }
  std::__cxx11::string::_M_assign(psVar1);
  return;
}
