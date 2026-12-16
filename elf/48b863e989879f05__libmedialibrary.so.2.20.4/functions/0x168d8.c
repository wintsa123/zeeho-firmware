// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_unique 的调用。
// 名称：_M_insert_unique<std::pair<unsigned_int_const,std::__cxx11::string>>
// 地址：0x168d8
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<unsigned_int,std::pair<unsigned_int_const,std::__cxx11::string>,std::_Select1st<std::pair<unsigned_int_const,std::__cxx11::string>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,std::__cxx11::string>>>
     ::_M_insert_unique<std::pair<unsigned_int_const,std::__cxx11::string>>(pair_conflict *param_1)

{
  _M_insert_unique<std::pair<unsigned_int_const,std::__cxx11::string>>(param_1);
  return;
}
