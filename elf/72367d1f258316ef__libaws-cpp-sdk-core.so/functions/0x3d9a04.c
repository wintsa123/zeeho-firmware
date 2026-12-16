// 功能：静态比较函数：在 std::string→std::reference_wrapper<Aws::Config::Profile::SsoSession const> 中按 std::string 的哈希缓存状态调用相等谓词比较节点键。
// 名称：_S_equals
// 地址：0x3d9a04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Equal_helper<std::__cxx11::string, std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, std::__detail::_Select1st,
   std::equal_to<std::__cxx11::string >, unsigned int,
   true>::_S_equals(std::equal_to<std::__cxx11::string > const&, std::__detail::_Select1st const&,
   std::__cxx11::string const&, unsigned int,
   std::__detail::_Hash_node<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true>*) */

undefined4
std::__detail::
_Equal_helper<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,std::__detail::_Select1st,std::equal_to<std::__cxx11::string>,unsigned_int,true>
::_S_equals(equal_to *param_1,_Select1st *param_2,string *param_3,uint param_4,_Hash_node *param_5)

{
  pair *ppVar1;
  string *psVar2;
  int iVar3;

  if (param_4 == *(uint *)(param_5 + 0x20)) {
    ppVar1 = (pair *)_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
                     ::_M_v((_Hash_node_value_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>>
                             *)param_5);
    psVar2 = (string *)_Select1st::operator()(param_2,ppVar1);
    iVar3 = equal_to<std::__cxx11::string>::operator()
                      ((equal_to<std::__cxx11::string> *)param_1,param_3,psVar2);
    if (iVar3 != 0) {
      return 1;
    }
  }
  return 0;
}
