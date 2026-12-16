// 功能：实现 BuildExtensionRange：处理相关业务逻辑；调用 google::protobuf::DescriptorBuilder::BuildExtensionRange、std::__cxx11::string::_M_construct<char_const*>、AddError、operator_delete，使用字符串 "Extension numbers must be positive integers."，根据条件分支处理，读写参数对象字段。
// 名称：BuildExtensionRange
// 地址：0x62864
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::BuildExtensionRange(google::protobuf::DescriptorProto_ExtensionRange
   const&, google::protobuf::Descriptor const*, google::protobuf::Descriptor::ExtensionRange*) */

void __thiscall
google::protobuf::DescriptorBuilder::BuildExtensionRange
          (DescriptorBuilder *this,DescriptorProto_ExtensionRange *param_1,Descriptor *param_2,
          ExtensionRange *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *local_38 [2];
  undefined1 auStack_30 [16];

  iVar2 = *(int *)(param_1 + 8);
  *(int *)param_3 = iVar2;
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(param_3 + 4) = iVar1;
  if (iVar2 < 1) {
    uVar3 = *(undefined4 *)(param_2 + 4);
    local_38[0] = auStack_30;
    std::__cxx11::string::_M_construct<char_const*>
              (local_38,"Extension numbers must be positive integers.","",0);
    AddError(this,uVar3,param_1,1,local_38);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
    }
    iVar2 = *(int *)param_3;
    iVar1 = *(int *)(param_3 + 4);
  }
  if (iVar1 <= iVar2) {
    uVar3 = *(undefined4 *)(param_2 + 4);
    local_38[0] = auStack_30;
    std::__cxx11::string::_M_construct<char_const*>
              (local_38,"Extension range end number must be greater than start number.","",0);
    AddError(this,uVar3,param_1,1,local_38);
    if (local_38[0] != auStack_30) {
      operator_delete(local_38[0]);
      return;
    }
  }
  return;
}
