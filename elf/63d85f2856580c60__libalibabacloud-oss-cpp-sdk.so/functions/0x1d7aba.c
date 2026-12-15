// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x1d7aba
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<AlibabaCloud::OSS::HttpResponse,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<AlibabaCloud::OSS::HttpResponse>,
   std::shared_ptr<AlibabaCloud::OSS::HttpRequest>
   const&>(std::_Sp_alloc_shared_tag<std::allocator<AlibabaCloud::OSS::HttpResponse> >,
   std::shared_ptr<AlibabaCloud::OSS::HttpRequest> const&) */

__shared_ptr<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
          (__shared_ptr<AlibabaCloud::OSS::HttpResponse,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  shared_ptr *psVar1;

  *(undefined4 *)this = 0;
  psVar1 = forward<std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar1);
  _M_enable_shared_from_this_with<AlibabaCloud::OSS::HttpResponse,AlibabaCloud::OSS::HttpResponse>
            ((HttpResponse *)this);
  return this;
}
