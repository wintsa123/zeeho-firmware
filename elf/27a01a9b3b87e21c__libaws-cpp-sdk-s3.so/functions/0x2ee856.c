// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<std::mutex>>
// 地址：0x2ee856
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::mutex,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<std::mutex>>(std::_Sp_alloc_shared_tag<std::allocator<std::mutex>
   >) */

__shared_ptr<std::mutex,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<std::mutex,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<std::mutex>>
          (__shared_ptr<std::mutex,(__gnu_cxx::_Lock_policy)2> *this,undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<std::mutex,std::allocator<std::mutex>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<std::mutex,std::mutex>((mutex *)this);
  return this;
}
