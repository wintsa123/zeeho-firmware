// 功能：从 tuple 存储中取出第 0u 个元素引用（unique_ptr 的指针或删除器）
// 名称：__get_helper<0u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>
// 地址：0x32ccb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* const& std::__get_helper<0u, std::__cxx11::string*,
   Aws::ArrayDeleter<std::__cxx11::string > >(std::_Tuple_impl<0u, std::__cxx11::string*,
   Aws::ArrayDeleter<std::__cxx11::string > > const&) */

string ** std::__get_helper<0u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>
                    (_Tuple_impl *param_1)

{
  string **ppsVar1;

  ppsVar1 = (string **)
            _Tuple_impl<0u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>::_M_head
                      (param_1);
  return ppsVar1;
}
