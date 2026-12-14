// 功能：实现 TryFindFileInFallbackDatabase：查询、读取或获取所需数据；调用 google::protobuf::DescriptorPool::TryFindFileInFallbackDatabase、__aeabi_uidivmod、memcmp、FileDescriptorProto::FileDescriptorProto、BuildFileFromDatabase，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：TryFindFileInFallbackDatabase
// 地址：0x6acf0
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::DescriptorPool::TryFindFileInFallbackDatabase(std::__cxx11::string const&)
   const */

int __thiscall
google::protobuf::DescriptorPool::TryFindFileInFallbackDatabase
          (DescriptorPool *this,string *param_1)

{
  int extraout_r1;
  int extraout_r1_00;
  byte *pbVar1;
  size_t __n;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *__s1;
  undefined4 uVar7;
  int local_bc;
  undefined1 auStack_b8 [8];
  FileDescriptorProto aFStack_b0 [140];

  if (*(int *)(this + 4) == 0) {
    return 0;
  }
  __s1 = *(byte **)param_1;
  iVar5 = *(int *)(this + 0x10);
  uVar2 = (uint)*__s1;
  if (uVar2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    pbVar1 = __s1;
    do {
      iVar4 = iVar4 * 5 + uVar2;
      pbVar1 = pbVar1 + 1;
      uVar2 = (uint)*pbVar1;
    } while (uVar2 != 0);
  }
  uVar7 = *(undefined4 *)(iVar5 + 0x10);
  __aeabi_uidivmod(iVar4,uVar7);
  piVar3 = *(int **)(*(int *)(iVar5 + 0xc) + extraout_r1 * 4);
  if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
    iVar6 = piVar3[7];
    iVar5 = 0;
    do {
      if (((iVar6 == iVar4) && (__n = *(size_t *)(param_1 + 4), __n == piVar3[2])) &&
         ((__n == 0 || (iVar6 = memcmp(__s1,(void *)piVar3[1],__n), iVar6 == 0)))) {
        iVar5 = iVar5 + 1;
      }
      else if (iVar5 != 0) {
        return 0;
      }
      piVar3 = (int *)*piVar3;
      if (piVar3 == (int *)0x0) break;
      iVar6 = piVar3[7];
      __aeabi_uidivmod(iVar6,uVar7);
    } while (extraout_r1 == extraout_r1_00);
    if (iVar5 != 0) {
      return 0;
    }
  }
  FileDescriptorProto::FileDescriptorProto(aFStack_b0);
  iVar5 = (**(code **)(**(int **)(this + 4) + 8))(*(int **)(this + 4),param_1,aFStack_b0);
  if ((iVar5 == 0) || (iVar4 = BuildFileFromDatabase(this,aFStack_b0), iVar4 == 0)) {
    local_bc = *(int *)(this + 0x10) + 0xc;
    std::
    _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
    ::
    _M_insert<std::__cxx11::string_const&,std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>>
              (auStack_b8,local_bc,param_1,&local_bc,0,1);
    iVar5 = 0;
    FileDescriptorProto::~FileDescriptorProto(aFStack_b0);
  }
  else {
    FileDescriptorProto::~FileDescriptorProto(aFStack_b0);
  }
  return iVar5;
}
