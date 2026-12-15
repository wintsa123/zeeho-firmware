// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<Aws::ArrayDeleter<std::__cxx11::string>,void>
// 地址：0x3bc050
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::string, Aws::ArrayDeleter<std::__cxx11::string >
   >::unique_ptr<Aws::ArrayDeleter<std::__cxx11::string >, void>(decltype(nullptr)) */

_func_decltype_nullptr *
std::unique_ptr<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::
unique_ptr<Aws::ArrayDeleter<std::__cxx11::string>,void>(_func_decltype_nullptr *param_1)

{
  *(undefined4 *)param_1 = 0;
  __uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::__uniq_ptr_impl
            ((__uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *)
             param_1);
  return param_1;
}
