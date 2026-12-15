// 功能：把普通迭代器包装为 move_iterator 或保持原迭代器，以便条件移动元素
// 名称：__make_move_if_noexcept_iterator<std::__cxx11::string,std::move_iterator<std::__cxx11::string*>>
// 地址：0x32643a
// 组件：libaws-cpp-sdk-core.so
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
