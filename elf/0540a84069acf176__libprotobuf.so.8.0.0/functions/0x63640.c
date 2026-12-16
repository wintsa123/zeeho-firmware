// 功能：实现 AllocateString：初始化、分配或创建对象并建立所需关联；调用 google::protobuf::DescriptorPool::Tables::AllocateString、operator_new、std::__cxx11::string::_M_construct<char*>、_M_realloc_insert<std::__cxx11::string*const&>，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：AllocateString
// 地址：0x63640
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::Tables::AllocateString(std::__cxx11::string const&) */

int * __thiscall
google::protobuf::DescriptorPool::Tables::AllocateString(Tables *this,string *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *local_14;

  piVar1 = operator_new(0x18);
  iVar2 = *(int *)param_1;
  iVar4 = *(int *)(param_1 + 4);
  *piVar1 = (int)(piVar1 + 2);
  std::__cxx11::string::_M_construct<char*>(piVar1,iVar2,iVar4 + iVar2,0);
  puVar3 = *(undefined4 **)(this + 0x48);
  if (puVar3 == *(undefined4 **)(this + 0x4c)) {
    local_14 = piVar1;
    std::vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>>::
    _M_realloc_insert<std::__cxx11::string*const&>
              ((vector<std::__cxx11::string*,std::allocator<std::__cxx11::string*>> *)(this + 0x44),
               puVar3,&local_14);
    return local_14;
  }
  *puVar3 = piVar1;
  *(undefined4 **)(this + 0x48) = puVar3 + 1;
  return piVar1;
}
