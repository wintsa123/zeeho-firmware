// 功能：实现 GetStringReference：查询、读取或获取所需数据；调用 google::protobuf::internal::GeneratedMessageReflection::GetStringReference、FUN_00083f14、FUN_00084040、ExtensionSet::GetString，使用字符串 "GetStringReference"，根据条件分支处理，读写参数对象字段。
// 名称：GetStringReference
// 地址：0x84a28
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::GetStringReference(google::protobuf::Message
   const&, google::protobuf::FieldDescriptor const*, std::__cxx11::string*) const */

undefined4
google::protobuf::internal::GeneratedMessageReflection::GetStringReference
          (Message *param_1,FieldDescriptor *param_2,string *param_3)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 4) != *(int *)(param_3 + 0x24)) {
    FUN_00083f14(*(int *)(param_1 + 4),param_3,"GetStringReference",
                 "Field does not match message type.");
  }
  if (*(int *)(param_3 + 0x1c) == 3) {
    FUN_00083f14(*(undefined4 *)(param_1 + 4),param_3,"GetStringReference",
                 "Field is repeated; the method requires a singular field.");
  }
  if (*(int *)(FieldDescriptor::kTypeToCppTypeMap + *(int *)(param_3 + 0x18) * 4) != 9) {
    FUN_00084040(*(undefined4 *)(param_1 + 4),param_3,"GetStringReference",9);
  }
  if (param_3[0x20] == (string)0x0) {
    return *(undefined4 *)
            (param_2 +
            *(int *)(*(int *)(param_1 + 0xc) +
                    ((int)param_3 - *(int *)(*(int *)(param_3 + 0x24) + 0x1c) >> 3) * -0x1c71c71c));
  }
  uVar1 = ExtensionSet::GetString
                    ((ExtensionSet *)(param_2 + *(int *)(param_1 + 0x18)),*(int *)(param_3 + 0x14),
                     *(string **)(param_3 + 0x40));
  return uVar1;
}
