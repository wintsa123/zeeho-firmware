// 功能：实现 FindKnownExtensionByName：查询、读取或获取所需数据；调用 google::protobuf::internal::GeneratedMessageReflection::FindKnownExtensionByName、DescriptorPool::FindExtensionByName、DescriptorPool::FindMessageTypeByName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FindKnownExtensionByName
// 地址：0x84260
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::FindKnownExtensionByName(std::__cxx11::string
   const&) const */

int __thiscall
google::protobuf::internal::GeneratedMessageReflection::FindKnownExtensionByName
          (GeneratedMessageReflection *this,string *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(this + 0x18) == -1) {
    return 0;
  }
  iVar1 = DescriptorPool::FindExtensionByName(*(DescriptorPool **)(this + 0x20),param_1);
  if ((iVar1 != 0) && (*(int *)(this + 4) == *(int *)(iVar1 + 0x24))) {
    return iVar1;
  }
  if (((*(char *)(*(int *)(*(int *)(this + 4) + 0x10) + 0x30) != '\0') &&
      (iVar1 = DescriptorPool::FindMessageTypeByName(*(DescriptorPool **)(this + 0x20),param_1),
      iVar1 != 0)) && (0 < *(int *)(iVar1 + 0x38))) {
    iVar2 = 0;
    iVar3 = *(int *)(iVar1 + 0x3c);
    do {
      iVar2 = iVar2 + 1;
      if (((*(int *)(iVar3 + 0x24) == *(int *)(this + 4)) && (*(int *)(iVar3 + 0x18) == 0xb)) &&
         ((*(int *)(iVar3 + 0x1c) == 1 && (iVar1 == *(int *)(iVar3 + 0x2c))))) {
        return iVar3;
      }
      iVar3 = iVar3 + 0x48;
    } while (iVar2 != *(int *)(iVar1 + 0x38));
  }
  return 0;
}
