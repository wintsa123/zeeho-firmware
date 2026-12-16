// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
// 地址：0x1d802c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,
   std::allocator<AlibabaCloud::OSS::HttpResponse>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<AlibabaCloud::OSS::HttpRequest>
   const&>(std::allocator<AlibabaCloud::OSS::HttpResponse>,
   std::shared_ptr<AlibabaCloud::OSS::HttpRequest> const&) */

_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
          (_Sp_counted_ptr_inplace<AlibabaCloud::OSS::HttpResponse,std::allocator<AlibabaCloud::OSS::HttpResponse>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  HttpResponse *pHVar1;
  shared_ptr *psVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00273734;
  allocator<AlibabaCloud::OSS::HttpResponse>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<AlibabaCloud::OSS::HttpResponse>::~allocator
            ((allocator<AlibabaCloud::OSS::HttpResponse> *)aaStack_14);
  pHVar1 = (HttpResponse *)_M_ptr(this);
  psVar2 = forward<std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>(param_3);
  allocator_traits<std::allocator<AlibabaCloud::OSS::HttpResponse>>::
  construct<AlibabaCloud::OSS::HttpResponse,std::shared_ptr<AlibabaCloud::OSS::HttpRequest>const&>
            (param_2,pHVar1,psVar2);
  return this;
}
