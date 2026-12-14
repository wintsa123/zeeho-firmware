// 功能：实现 ValidateServiceOptions：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorBuilder::ValidateServiceOptions、FUN_0005ef18、std::__cxx11::string::_M_construct<char_const*>、AddError、operator_delete，使用字符串 "Files with optimize_for = LITE_RUNTIME cannot…"，根据条件分支处理，包…
// 名称：ValidateServiceOptions
// 地址：0x627c8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::ValidateServiceOptions(google::protobuf::ServiceDescriptor*,
   google::protobuf::ServiceDescriptorProto const&) */

void __thiscall
google::protobuf::DescriptorBuilder::ValidateServiceOptions
          (DescriptorBuilder *this,ServiceDescriptor *param_1,ServiceDescriptorProto *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [20];

  iVar1 = FUN_0005ef18(*(undefined4 *)(param_1 + 8));
  if ((iVar1 != 0) &&
     ((*(char *)(*(int *)(*(int *)(param_1 + 8) + 0x44) + 0x2e) != '\0' ||
      (*(char *)(*(int *)(*(int *)(param_1 + 8) + 0x44) + 0x2f) != '\0')))) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    local_38[0] = auStack_30;
    std::__cxx11::string::_M_construct<char_const*>
              (local_38,
               "Files with optimize_for = LITE_RUNTIME cannot define services unless you set both options cc_generic_services and java_generic_sevices to false."
               ,"",0);
    AddError(this,uVar2,param_2,0,local_38);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar1 = 0;
    do {
      ValidateMethodOptions
                ((MethodDescriptor *)this,
                 (MethodDescriptorProto *)(iVar1 * 0x18 + *(int *)(param_1 + 0x14)));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x10));
  }
  return;
}
