// 功能：实现 FindExtensionByLowercaseName：查询、读取或获取所需数据；调用 google::protobuf::FileDescriptor::FindExtensionByLowercaseName、FUN_0005efa8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FindExtensionByLowercaseName
// 地址：0x605f0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::FileDescriptor::FindExtensionByLowercaseName(std::__cxx11::string const&) const
    */

int __thiscall
google::protobuf::FileDescriptor::FindExtensionByLowercaseName(FileDescriptor *this,string *param_1)

{
  int iVar1;
  int iVar2;
  FileDescriptor *local_10;
  undefined4 local_c;

  local_c = *(undefined4 *)param_1;
  local_10 = this;
  iVar1 = FUN_0005efa8(*(int *)(this + 0x48) + 0x1c,&local_10);
  iVar2 = 0;
  if (((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0xc), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0x20) == '\0')) {
    iVar2 = 0;
  }
  return iVar2;
}
