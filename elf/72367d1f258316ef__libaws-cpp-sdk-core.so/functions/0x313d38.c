// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<std::__cxx11::stringstream>>
// 地址：0x313d38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::__cxx11::stringstream
   >::shared_ptr<std::allocator<std::__cxx11::stringstream
   >>(std::_Sp_alloc_shared_tag<std::allocator<std::__cxx11::stringstream > >) */

shared_ptr<std::__cxx11::stringstream> * __thiscall
std::shared_ptr<std::__cxx11::stringstream>::shared_ptr<std::allocator<std::__cxx11::stringstream>>
          (shared_ptr<std::__cxx11::stringstream> *this,undefined4 param_2)

{
  __shared_ptr<std::__cxx11::stringstream,(__gnu_cxx::_Lock_policy)2>::
  __shared_ptr<std::allocator<std::__cxx11::stringstream>>
            ((__shared_ptr<std::__cxx11::stringstream,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
