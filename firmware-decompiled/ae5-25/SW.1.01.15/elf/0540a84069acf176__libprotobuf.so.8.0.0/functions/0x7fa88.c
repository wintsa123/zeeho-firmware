// 功能：实现 FindFileContainingSymbol：查询、读取或获取所需数据；调用 google::protobuf::MergedDescriptorDatabase::FindFileContainingSymbol、FileDescriptorProto::FileDescriptorProto、FileDescriptorProto::~FileDescriptorProto，操作全局量 LAB_0007faf0、LAB_0007fada，根据条件分支处理，包含循环遍历。
// 名称：FindFileContainingSymbol
// 地址：0x7fa88
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::MergedDescriptorDatabase::FindFileContainingSymbol(std::__cxx11::string const&,
   google::protobuf::FileDescriptorProto*) */

int __thiscall
google::protobuf::MergedDescriptorDatabase::FindFileContainingSymbol
          (MergedDescriptorDatabase *this,string *param_1,FileDescriptorProto *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  FileDescriptorProto aFStack_a8 [140];

  iVar4 = *(int *)(this + 4);
  if (iVar4 != *(int *)(this + 8)) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(iVar4 + uVar3 * 4);
      iVar4 = (**(code **)(*piVar1 + 0xc))(piVar1,param_1,param_2);
      if (iVar4 != 0) {
        FileDescriptorProto::FileDescriptorProto(aFStack_a8);
        if (uVar3 == 0) goto LAB_0007faf0;
        uVar5 = 0;
        goto LAB_0007fada;
      }
      iVar4 = *(int *)(this + 4);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(this + 8) - iVar4 >> 2));
  }
  return 0;
  while (uVar5 = uVar5 + 1, uVar5 != uVar3) {
LAB_0007fada:
    piVar1 = *(int **)(*(int *)(this + 4) + uVar5 * 4);
    iVar2 = (**(code **)(*piVar1 + 8))(piVar1,*(undefined4 *)(param_2 + 8),aFStack_a8);
    if (iVar2 != 0) {
      iVar4 = 0;
      break;
    }
  }
LAB_0007faf0:
  FileDescriptorProto::~FileDescriptorProto(aFStack_a8);
  return iVar4;
}
