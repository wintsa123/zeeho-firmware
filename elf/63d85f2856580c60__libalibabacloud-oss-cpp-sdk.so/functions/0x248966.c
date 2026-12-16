// 功能：实现 __make_move_if_noexcept_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>,std::move_i…：复制、移动或整理数据；调用 std::move_iterator<std::pair<std::__cxx11::string, std::__cxx11::string >*> >、std::move_iterator<std::pair<std::__cxx11::string,std::__cxx11:…
// 名称：__make_move_if_noexcept_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>,std::move_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*>>
// 地址：0x248966
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::pair<std::__cxx11::string, std::__cxx11::string >*>
   std::__make_move_if_noexcept_iterator<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::move_iterator<std::pair<std::__cxx11::string, std::__cxx11::string >*>
   >(std::pair<std::__cxx11::string, std::__cxx11::string >*) */

undefined4
std::
__make_move_if_noexcept_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>,std::move_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*>>
          (pair *param_1)

{
  undefined4 local_c;

  move_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*>::move_iterator
            ((move_iterator<std::pair<std::__cxx11::string,std::__cxx11::string>*> *)&local_c,
             param_1);
  return local_c;
}
