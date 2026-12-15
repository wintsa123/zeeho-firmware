// 功能：把保存 string→reference_wrapper<const SsoSession> 的哈希节点迭代器推进到 _M_next 所指的下一节点。
// 名称：_M_incr
// 地址：0x3be480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Node_iterator_base<std::pair<std::__cxx11::string const,
   std::reference_wrapper<Aws::Config::Profile::SsoSession const> >, true>::_M_incr() */

void __thiscall
std::__detail::
_Node_iterator_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
::_M_incr(_Node_iterator_base<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
          *this)

{
  undefined4 uVar1;

  uVar1 = _Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
          ::_M_next(*(_Hash_node<std::pair<std::__cxx11::string_const,std::reference_wrapper<Aws::Config::Profile::SsoSession_const>>,true>
                      **)this);
  *(undefined4 *)this = uVar1;
  return;
}
