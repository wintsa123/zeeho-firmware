// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<std::__cxx11::stringstream>>
// 地址：0x19e5f4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::__cxx11::stringstream,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<std::__cxx11::stringstream
   >>(std::_Sp_alloc_shared_tag<std::allocator<std::__cxx11::stringstream > >) */

__shared_ptr<std::__cxx11::stringstream,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<std::__cxx11::stringstream,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<std::__cxx11::stringstream>>
          (__shared_ptr<std::__cxx11::stringstream,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<std::__cxx11::stringstream,std::allocator<std::__cxx11::stringstream>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<std::__cxx11::stringstream,std::__cxx11::stringstream>
            ((stringstream *)this);
  return this;
}
