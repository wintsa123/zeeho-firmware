// 功能：构造 unique_ptr 对象。
// 名称：unique_ptr<std::default_delete<std::__cxx11::stringstream>,void>
// 地址：0xbe406
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__cxx11::stringstream, std::default_delete<std::__cxx11::stringstream >
   >::unique_ptr<std::default_delete<std::__cxx11::stringstream >,
   void>(std::__cxx11::stringstream*) */

unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>> * __thiscall
std::unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
unique_ptr<std::default_delete<std::__cxx11::stringstream>,void>
          (unique_ptr<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
           *this,stringstream *param_1)

{
  __uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>::
  __uniq_ptr_impl((__uniq_ptr_impl<std::__cxx11::stringstream,std::default_delete<std::__cxx11::stringstream>>
                   *)this,param_1);
  return this;
}
