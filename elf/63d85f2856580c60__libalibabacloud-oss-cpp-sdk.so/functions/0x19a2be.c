// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
// 地址：0x19a2be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<AlibabaCloud::OSS::HttpRequest,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AlibabaCloud::OSS::HttpRequest>,
   AlibabaCloud::OSS::Http::Method&>(std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::HttpRequest>
   >, AlibabaCloud::OSS::Http::Method&) */

__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
          (__shared_ptr<AlibabaCloud::OSS::HttpRequest,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  Method *pMVar1;

  *(undefined4 *)this = 0;
  pMVar1 = forward<AlibabaCloud::OSS::Http::Method&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::HttpRequest,std::allocator<AlibabaCloud::OSS::HttpRequest>,AlibabaCloud::OSS::Http::Method&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,pMVar1);
  _M_enable_shared_from_this_with<AlibabaCloud::OSS::HttpRequest,AlibabaCloud::OSS::HttpRequest>
            ((HttpRequest *)this);
  return this;
}
