// 功能：构造 _Vector_base 对象。
// 名称：_Vector_base
// 地址：0x1945bc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >::_Vector_base(std::_Vector_base<AlibabaCloud::OSS::Tag, std::allocator<AlibabaCloud::OSS::Tag>
   >&&) */

_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> * __thiscall
std::_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>>::_Vector_base
          (_Vector_base<AlibabaCloud::OSS::Tag,std::allocator<AlibabaCloud::OSS::Tag>> *this,
          _Vector_base *param_1)

{
  _Vector_impl::_Vector_impl((_Vector_impl *)this,(_Vector_impl *)param_1);
  return this;
}
