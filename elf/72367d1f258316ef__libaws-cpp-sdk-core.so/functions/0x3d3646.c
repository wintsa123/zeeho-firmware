// 功能：构造 pair 对象。
// 名称：pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool,true>
// 地址：0x3d3646
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, false, true>,
   bool>::pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, false, true>, bool,
   true>(std::__detail::_Node_iterator<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, false, true>&&, bool&&) */

pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
* __thiscall
std::
pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
::
pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool,true>
          (pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
           *this,_Node_iterator *param_1,bool *param_2)

{
  undefined4 *puVar1;
  pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
  *ppVar2;

  puVar1 = (undefined4 *)
           forward<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>>
                     ((type *)param_1);
  *(undefined4 *)this = *puVar1;
  ppVar2 = (pair<std::__detail::_Node_iterator<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,false,true>,bool>
            *)forward<bool>((type *)param_2);
  this[4] = *ppVar2;
  return this;
}
