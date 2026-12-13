// 功能：功能未能确认；可见对 DescriptorPool::FindExtensionByNumber 的调用。
// 名称：FindKnownExtensionByNumber
// 地址：0x8424c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::GeneratedMessageReflection::FindKnownExtensionByNumber(int) const */

undefined4
google::protobuf::internal::GeneratedMessageReflection::FindKnownExtensionByNumber(int param_1)

{
  undefined4 uVar1;
  int in_r1;

  if (*(int *)(param_1 + 0x18) == -1) {
    return 0;
  }
  uVar1 = DescriptorPool::FindExtensionByNumber
                    (*(DescriptorPool **)(param_1 + 0x20),*(Descriptor **)(param_1 + 4),in_r1);
  return uVar1;
}
