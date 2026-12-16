// 功能：std::uninitialized_copy 特化：对 move_iterator<pair*> 区间逐个构造元素。
// 名称：uninitialized_copy<std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>,std::pair<char_const*,std::__cxx11::string>*>
// 地址：0xa013a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x000a0150 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<char const*, std::__cxx11::string >*
   std::uninitialized_copy<std::move_iterator<std::pair<char const*, std::__cxx11::string >*>,
   std::pair<char const*, std::__cxx11::string >*>(std::move_iterator<std::pair<char const*,
   std::__cxx11::string >*>, std::move_iterator<std::pair<char const*, std::__cxx11::string >*>,
   std::pair<char const*, std::__cxx11::string >*) */

pair * std::
       uninitialized_copy<std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>,std::pair<char_const*,std::__cxx11::string>*>
                 (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  pair *ppVar1;

  ppVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<std::pair<char_const*,std::__cxx11::string>*>,std::pair<char_const*,std::__cxx11::string>*>
                     (param_1,param_2,param_3);
  return ppVar1;
}
