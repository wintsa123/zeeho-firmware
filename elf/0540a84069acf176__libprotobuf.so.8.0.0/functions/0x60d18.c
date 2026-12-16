// 功能：实现 IsInPackage：检查条件或比较数据并返回判断结果；调用 google::protobuf::DescriptorBuilder::IsInPackage、std::__cxx11::string::compare，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：IsInPackage
// 地址：0x60d18
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorBuilder::IsInPackage(google::protobuf::FileDescriptor const*,
   std::__cxx11::string const&) */

bool __thiscall
google::protobuf::DescriptorBuilder::IsInPackage
          (DescriptorBuilder *this,FileDescriptor *param_1,string *param_2)

{
  bool bVar1;
  int iVar2;

  if ((*(string **)(*(uint *)(param_1 + 4) + 4) < *(string **)(param_2 + 4)) ||
     (iVar2 = std::__cxx11::string::compare(*(uint *)(param_1 + 4),0,*(string **)(param_2 + 4)),
     iVar2 != 0)) {
    return false;
  }
  if ((*(int **)(param_1 + 4))[1] == *(int *)(param_2 + 4)) {
    bVar1 = true;
  }
  else {
    bVar1 = *(char *)(**(int **)(param_1 + 4) + *(int *)(param_2 + 4)) == '.';
  }
  return bVar1;
}
