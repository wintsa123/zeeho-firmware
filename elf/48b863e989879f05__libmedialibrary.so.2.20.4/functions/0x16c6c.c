// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_unique 的调用。
// 名称：_M_insert_unique<std::pair<unsigned_int_const,unsigned_long_long>>
// 地址：0x16c6c
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<unsigned_int,std::pair<unsigned_int_const,unsigned_long_long>,std::_Select1st<std::pair<unsigned_int_const,unsigned_long_long>>,std::less<unsigned_int>,std::allocator<std::pair<unsigned_int_const,unsigned_long_long>>>
     ::_M_insert_unique<std::pair<unsigned_int_const,unsigned_long_long>>(pair_conflict *param_1)

{
  _M_insert_unique<std::pair<unsigned_int_const,unsigned_long_long>>(param_1);
  return;
}
