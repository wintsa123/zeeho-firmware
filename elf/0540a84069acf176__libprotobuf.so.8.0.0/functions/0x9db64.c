// 功能：实现 _M_find_before_node：查询、读取或获取所需数据；调用 memcmp、__aeabi_uidivmod，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：_M_find_before_node
// 地址：0x9db64
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::pair<std::__cxx11::string const,
   google::protobuf::FieldDescriptorProto_Type>, std::allocator<std::pair<std::__cxx11::string
   const, google::protobuf::FieldDescriptorProto_Type> >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, google::protobuf::hash<std::__cxx11::string >,
   std::__detail::_Mod_range_hashing, std::__detail::_Default_ranged_hash,
   std::__detail::_Prime_rehash_policy, std::__detail::_Hashtable_traits<true, false, true>
   >::_M_find_before_node(unsigned int, std::__cxx11::string const&, unsigned int) const */

int * __thiscall
std::
_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
::_M_find_before_node
          (_Hashtable<std::__cxx11::string,std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>,std::allocator<std::pair<std::__cxx11::string_const,google::protobuf::FieldDescriptorProto_Type>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,false,true>>
           *this,uint param_1,string *param_2,uint param_3)

{
  int iVar1;
  uint extraout_r1;
  size_t __n;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;

  piVar5 = *(int **)(*(int *)this + param_1 * 4);
  if (piVar5 != (int *)0x0) {
    uVar3 = ((int *)*piVar5)[8];
    piVar4 = (int *)*piVar5;
    do {
      piVar2 = piVar4;
      if ((uVar3 == param_3) && (__n = *(size_t *)(param_2 + 4), __n == piVar2[2])) {
        if (__n == 0) {
          return piVar5;
        }
        iVar1 = memcmp(*(void **)param_2,(void *)piVar2[1],__n);
        if (iVar1 == 0) {
          return piVar5;
        }
      }
      piVar4 = (int *)*piVar2;
      if (piVar4 == (int *)0x0) {
        return (int *)0x0;
      }
      uVar3 = piVar4[8];
      __aeabi_uidivmod(uVar3,*(undefined4 *)(this + 4));
      piVar5 = piVar2;
    } while (param_1 == extraout_r1);
  }
  return (int *)0x0;
}
