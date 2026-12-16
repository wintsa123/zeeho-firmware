// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x23c526
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> >
   >::max_size() const */

undefined4 __thiscall
std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::max_size
          (vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::
           _M_get_Tp_allocator((_Vector_base<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                                *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
