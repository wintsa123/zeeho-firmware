// 功能：实现 __uninitialized_move_if_noexcept_a<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pai…：复制、移动或整理数据；调用 std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > > >、std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>…
// 名称：__uninitialized_move_if_noexcept_a<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std::__cxx11::string>*,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
// 地址：0x2481a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002481cc */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__cxx11::string, std::__cxx11::string >*
   std::__uninitialized_move_if_noexcept_a<std::pair<std::__cxx11::string, std::__cxx11::string >*,
   std::pair<std::__cxx11::string, std::__cxx11::string >*,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >
   >(std::pair<std::__cxx11::string, std::__cxx11::string >*, std::pair<std::__cxx11::string,
   std::__cxx11::string >*, std::pair<std::__cxx11::string, std::__cxx11::string >*,
   std::allocator<std::pair<std::__cxx11::string, std::__cxx11::string > >&) */

pair * std::
       __uninitialized_move_if_noexcept_a<std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std::__cxx11::string>*,std::allocator<std::pair<std::__cxx11::string,std::__cxx11::string>>>
                 (pair *param_1,pair *param_2,pair *param_3,allocator *param_4)

{
  undefined4 uVar1;
  pair *ppVar2;

  __make_move_if_noexcept_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>,std::move_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>,std::move_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*>>
                    (param_2);
  ppVar2 = __uninitialized_copy_a<std::move_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*>,std::pair<std::__cxx11::string,std::__cxx11::string>*,std::pair<std::__cxx11::string,std::__cxx11::string>>
                     (uVar1,uVar1,param_3,param_4);
  return ppVar2;
}
