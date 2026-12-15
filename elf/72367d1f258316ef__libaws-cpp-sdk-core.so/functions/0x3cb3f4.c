// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Client::AWSNullSigner>>
// 地址：0x3cb3f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Client::AWSNullSigner,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Client::AWSNullSigner>>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::AWSNullSigner>
   >) */

__shared_ptr<Aws::Client::AWSNullSigner,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Client::AWSNullSigner,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Client::AWSNullSigner>>
          (__shared_ptr<Aws::Client::AWSNullSigner,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2)

{
  *(undefined4 *)this = 0;
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Client::AWSNullSigner,std::allocator<Aws::Client::AWSNullSigner>>
            (this + 4,this,param_2);
  _M_enable_shared_from_this_with<Aws::Client::AWSNullSigner,Aws::Client::AWSNullSigner>
            ((AWSNullSigner *)this);
  return this;
}
