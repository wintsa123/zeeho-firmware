// 功能：实现 FindFileByName：查询、读取或获取所需数据；调用 google::protobuf::MergedDescriptorDatabase::FindFileByName，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FindFileByName
// 地址：0x7ed10
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MergedDescriptorDatabase::FindFileByName(std::__cxx11::string const&,
   google::protobuf::FileDescriptorProto*) */

int google::protobuf::MergedDescriptorDatabase::FindFileByName
              (string *param_1,FileDescriptorProto *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != *(int *)(param_1 + 8)) {
    uVar3 = 0;
    do {
      piVar2 = *(int **)(iVar1 + uVar3 * 4);
      uVar3 = uVar3 + 1;
      iVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_2);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = *(int *)(param_1 + 4);
    } while (uVar3 < (uint)(*(int *)(param_1 + 8) - iVar1 >> 2));
  }
  return 0;
}
