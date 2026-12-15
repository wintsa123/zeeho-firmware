// 功能：构造 _List_base 对象。
// 名称：_List_base
// 地址：0x20c396
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule, std::allocator<AlibabaCloud::OSS::CORSRule>
   >::_List_base(std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule> >&&) */

_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> * __thiscall
std::__cxx11::_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>>::
_List_base(_List_base<AlibabaCloud::OSS::CORSRule,std::allocator<AlibabaCloud::OSS::CORSRule>> *this
          ,allocator *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::allocator<std::_List_node<AlibabaCloud::OSS::CORSRule>>&>(param_1);
  _List_impl::_List_impl((_List_impl *)this,(allocator *)ptVar1);
  return this;
}
