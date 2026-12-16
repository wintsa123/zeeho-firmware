// 功能：通过过程链接表转发对 __gnu_cxx::__detail::__lower_bound 的调用。
// 名称：__lower_bound<unsigned_int**,unsigned_int,__gnu_cxx::free_list::_LT_pointer_compare>
// 地址：0x41c97204
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

uint ** __gnu_cxx::__detail::
        __lower_bound<unsigned_int**,unsigned_int,__gnu_cxx::free_list::_LT_pointer_compare>(void)

{
  uint **ppuVar1;

  ppuVar1 = __lower_bound<unsigned_int**,unsigned_int,__gnu_cxx::free_list::_LT_pointer_compare>();
  return ppuVar1;
}
