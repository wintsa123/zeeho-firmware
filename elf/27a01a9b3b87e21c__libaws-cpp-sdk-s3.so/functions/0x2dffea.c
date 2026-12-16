// 功能：构造 shared_ptr 对象。
// 名称：shared_ptr<std::allocator<std::mutex>>
// 地址：0x2dffea
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<std::mutex>::shared_ptr<std::allocator<std::mutex>>(std::_Sp_alloc_shared_tag<std::allocator<std::mutex>
   >) */

shared_ptr<std::mutex> * __thiscall
std::shared_ptr<std::mutex>::shared_ptr<std::allocator<std::mutex>>
          (shared_ptr<std::mutex> *this,undefined4 param_2)

{
  __shared_ptr<std::mutex,(__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<std::mutex>>
            ((__shared_ptr<std::mutex,(__gnu_cxx::_Lock_policy)2> *)this,param_2);
  return this;
}
