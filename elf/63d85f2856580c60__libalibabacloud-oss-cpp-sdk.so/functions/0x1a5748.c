// 功能：构造 _Temporary_value 对象。
// 名称：_Temporary_value<unsigned_char_const&>
// 地址：0x1a5748
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<unsigned char, std::allocator<unsigned char>
   >::_Temporary_value::_Temporary_value<unsigned char const&>(std::vector<unsigned char,
   std::allocator<unsigned char> >*, unsigned char const&) */

_Temporary_value * __thiscall
std::vector<unsigned_char,std::allocator<unsigned_char>>::_Temporary_value::
_Temporary_value<unsigned_char_const&>(_Temporary_value *this,vector *param_1,uchar *param_2)

{
  uchar *puVar1;
  uchar *puVar2;
  allocator *paVar3;

  *(vector **)this = param_1;
  paVar3 = *(allocator **)this;
  puVar1 = (uchar *)_M_ptr(this);
  puVar2 = forward<unsigned_char_const&>((type *)param_2);
  allocator_traits<std::allocator<unsigned_char>>::construct<unsigned_char,unsigned_char_const&>
            (paVar3,puVar1,puVar2);
  return this;
}
