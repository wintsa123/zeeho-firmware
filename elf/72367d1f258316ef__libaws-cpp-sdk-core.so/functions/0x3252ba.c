// 功能：按给定迭代器提示向 std::multimap<std::string,std::string> 就地构造插入键值对
// 名称：emplace_hint<std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x3252ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   std::multimap<std::__cxx11::string, std::__cxx11::string, std::less<std::__cxx11::string >,
   std::allocator<std::pair<std::__cxx11::string const, std::__cxx11::string > >
   >::emplace_hint<std::__cxx11::string const&, std::__cxx11::string
   const&>(std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const, std::__cxx11::string >
   >, std::__cxx11::string const&, std::__cxx11::string const&) */

undefined4 __thiscall
std::
multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
::emplace_hint<std::__cxx11::string_const&,std::__cxx11::string_const&>
          (multimap<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
           *this,undefined4 param_2,type *param_3,type *param_4)

{
  string *psVar1;
  string *psVar2;
  undefined4 uVar3;

  psVar1 = forward<std::__cxx11::string_const&>(param_3);
  psVar2 = forward<std::__cxx11::string_const&>(param_4);
  uVar3 = _Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::_M_emplace_hint_equal<std::__cxx11::string_const&,std::__cxx11::string_const&>
                    ((_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,std::__cxx11::string>,std::_Select1st<std::pair<std::__cxx11::string_const,std::__cxx11::string>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                      *)this,param_2,psVar1,psVar2);
  return uVar3;
}
