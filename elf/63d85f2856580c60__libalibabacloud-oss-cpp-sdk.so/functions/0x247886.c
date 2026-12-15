// 功能：实现 __uninit_copy<std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>,std::__cxx11::reg…：清理、释放相关资源或注销对象；调用 std::__cxx11::regex_traits<char>::_RegexMask*>、__addressof<std::__cxx11::regex_traits<char>::_RegexMask>、std::__cxx11::regex_traits<char>…
// 名称：__uninit_copy<std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>,std::__cxx11::regex_traits<char>::_RegexMask*>
// 地址：0x247886
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::_RegexMask*
   std::__uninitialized_copy<false>::__uninit_copy<std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>,
   std::__cxx11::regex_traits<char>::_RegexMask*>(std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>,
   std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>,
   std::__cxx11::regex_traits<char>::_RegexMask*) */

_RegexMask *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>,std::__cxx11::regex_traits<char>::_RegexMask*>
          (undefined4 param_1,undefined4 param_2,_RegexMask *param_3)

{
  bool bVar1;
  _RegexMask *p_Var2;
  _RegexMask *p_Var3;
  undefined4 local_20;
  undefined4 local_1c [2];
  _RegexMask *local_14;

  local_20 = param_2;
  local_1c[0] = param_1;
  local_14 = param_3;
  while (bVar1 = std::operator!=((move_iterator *)local_1c,(move_iterator *)&local_20), bVar1) {
    p_Var2 = __addressof<std::__cxx11::regex_traits<char>::_RegexMask>(local_14);
    p_Var3 = (_RegexMask *)
             move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::operator*
                       ((move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> *)local_1c);
    _Construct<std::__cxx11::regex_traits<char>::_RegexMask,std::__cxx11::regex_traits<char>::_RegexMask>
              (p_Var2,p_Var3);
    move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*>::operator++
              ((move_iterator<std::__cxx11::regex_traits<char>::_RegexMask*> *)local_1c);
    local_14 = local_14 + 4;
  }
  return local_14;
}
