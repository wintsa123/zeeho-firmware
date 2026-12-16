// 功能：实现 _M_deleter：处理相关业务逻辑；调用 Aws::ArrayDeleter<std::__cxx11::string>>。
// 名称：_M_deleter
// 地址：0x30de5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__uniq_ptr_impl<std::__cxx11::string, Aws::ArrayDeleter<std::__cxx11::string >
   >::_M_deleter() */

type * __thiscall
std::__uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>>::_M_deleter
          (__uniq_ptr_impl<std::__cxx11::string,Aws::ArrayDeleter<std::__cxx11::string>> *this)

{
  type *ptVar1;

  ptVar1 = get<1u,std::__cxx11::string*,Aws::ArrayDeleter<std::__cxx11::string>>((tuple *)this);
  return ptVar1;
}
