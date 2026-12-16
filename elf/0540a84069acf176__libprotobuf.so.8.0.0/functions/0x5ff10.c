// 功能：实现 FindFieldByLowercaseName：查询、读取或获取所需数据；调用 google::protobuf::Descriptor::FindFieldByLowercaseName、FUN_0005efa8，根据条件分支处理，返回处理结果。
// 名称：FindFieldByLowercaseName
// 地址：0x5ff10
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::Descriptor::FindFieldByLowercaseName(std::__cxx11::string const&) const */

int __thiscall
google::protobuf::Descriptor::FindFieldByLowercaseName(Descriptor *this,string *param_1)

{
  int iVar1;
  int iVar2;
  Descriptor *local_10;
  undefined4 uStack_c;

  uStack_c = *(undefined4 *)param_1;
  local_10 = this;
  iVar1 = FUN_0005efa8(*(int *)(*(int *)(this + 8) + 0x48) + 0x1c,&local_10);
  iVar2 = 0;
  if (((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0xc), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0x20) != '\0')) {
    iVar2 = 0;
  }
  return iVar2;
}
