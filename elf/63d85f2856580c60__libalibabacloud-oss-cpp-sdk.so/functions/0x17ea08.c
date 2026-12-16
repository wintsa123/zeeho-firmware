// 功能：析构 _List_base 对象。
// 名称：~_List_base
// 地址：0x17ea08
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::~_List_base() */

_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> * __thiscall
std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
~_List_base(_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>
            *this)

{
  _M_clear(this);
  _List_impl::~_List_impl((_List_impl *)this);
  return this;
}
