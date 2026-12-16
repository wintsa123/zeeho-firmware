// 功能：实现 count：检查条件或比较数据并返回判断结果；调用 __aeabi_uidivmod、memcmp，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：count
// 地址：0x48c38
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* std::_Hashtable<std::__cxx11::string, std::__cxx11::string, std::allocator<std::__cxx11::string
   >, std::__detail::_Identity, std::equal_to<std::__cxx11::string >,
   google::protobuf::hash<std::__cxx11::string >, std::__detail::_Mod_range_hashing,
   std::__detail::_Default_ranged_hash, std::__detail::_Prime_rehash_policy,
   std::__detail::_Hashtable_traits<true, true, true> >::count(std::__cxx11::string const&) const */

int std::
    _Hashtable<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>,std::__detail::_Identity,std::equal_to<std::__cxx11::string>,google::protobuf::hash<std::__cxx11::string>,std::__detail::_Mod_range_hashing,std::__detail::_Default_ranged_hash,std::__detail::_Prime_rehash_policy,std::__detail::_Hashtable_traits<true,true,true>>
    ::count(string *param_1)

{
  undefined4 *in_r1;
  int extraout_r1;
  int extraout_r1_00;
  byte *pbVar1;
  size_t __n;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  byte *__s1;
  int iVar6;
  undefined4 uVar7;

  __s1 = (byte *)*in_r1;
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
  uVar7 = *(undefined4 *)(param_1 + 4);
  __aeabi_uidivmod(iVar4,uVar7);
  piVar3 = *(int **)(*(int *)param_1 + extraout_r1 * 4);
  iVar6 = 0;
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)*piVar3;
    iVar6 = 0;
    if (piVar3 != (int *)0x0) {
      iVar5 = piVar3[7];
      iVar6 = 0;
      do {
        if (((iVar4 == iVar5) && (__n = in_r1[1], __n == piVar3[2])) &&
           ((__n == 0 || (iVar5 = memcmp(__s1,(void *)piVar3[1],__n), iVar5 == 0)))) {
          iVar6 = iVar6 + 1;
        }
        else if (iVar6 != 0) {
          return iVar6;
        }
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) {
          return iVar6;
        }
        iVar5 = piVar3[7];
        __aeabi_uidivmod(iVar5,uVar7);
      } while (extraout_r1 == extraout_r1_00);
    }
  }
  return iVar6;
}
