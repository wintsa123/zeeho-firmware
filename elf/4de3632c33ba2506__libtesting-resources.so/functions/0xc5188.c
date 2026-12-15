// 功能：把 string* 包装为 move_iterator<string*>，供移动语义拷贝使用。
// 名称：__make_move_if_noexcept_iterator<std::__cxx11::string,std::move_iterator<std::__cxx11::string*>>
// 地址：0xc5188
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<std::__cxx11::string*>
   std::__make_move_if_noexcept_iterator<std::__cxx11::string,
   std::move_iterator<std::__cxx11::string*> >(std::__cxx11::string*) */

undefined4
std::
__make_move_if_noexcept_iterator<std::__cxx11::string,std::move_iterator<std::__cxx11::string*>>
          (string *param_1)

{
  undefined4 local_c;

  move_iterator<std::__cxx11::string*>::move_iterator
            ((move_iterator<std::__cxx11::string*> *)&local_c,param_1);
  return local_c;
}
