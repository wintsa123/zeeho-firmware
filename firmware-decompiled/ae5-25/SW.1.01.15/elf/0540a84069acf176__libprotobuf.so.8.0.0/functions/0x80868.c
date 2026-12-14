// 功能：实现 AddNestedExtensions：设置、写入或发送数据；调用 AddExtension，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：AddNestedExtensions
// 地址：0x80868
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void const*, int>
   >::AddNestedExtensions(google::protobuf::DescriptorProto const&, std::pair<void const*, int>) */

undefined4
google::protobuf::SimpleDescriptorDatabase::DescriptorIndex<std::pair<void_const*,int>>::
AddNestedExtensions(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if (0 < *(int *)(param_2 + 0x30)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      iVar1 = AddNestedExtensions(param_1,*(undefined4 *)(*(int *)(param_2 + 0x2c) + iVar1),param_3,
                                  param_4);
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar2 < *(int *)(param_2 + 0x30));
  }
  if (0 < *(int *)(param_2 + 0x20)) {
    iVar2 = 0;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + 1;
      iVar1 = AddExtension(param_1,*(undefined4 *)(*(int *)(param_2 + 0x1c) + iVar1),param_3,param_4
                          );
      if (iVar1 == 0) {
        return 0;
      }
    } while (iVar2 < *(int *)(param_2 + 0x20));
  }
  return 1;
}
