// 功能：构造 __uniq_ptr_impl 对象。
// 名称：__uniq_ptr_impl
// 地址：0x3bc036
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::string, Aws::ArrayDeleter<std::__cxx11::string >
   >::__uniq_ptr_impl() */

__uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> * __thiscall
std::__uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::__uniq_ptr_impl
          (__uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *this)

{
  tuple<std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>::
  tuple<std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>,true>
            ((tuple<std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>> *)this);
  return this;
}
