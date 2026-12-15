// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_equal 的调用。
// 名称：_M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>
// 地址：0x36920
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
::_M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>
          (_Rb_tree<std::vector<unsigned_char,std::allocator<unsigned_char>>,std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>,std::_Select1st<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>,std::less<std::vector<unsigned_char,std::allocator<unsigned_char>>>,std::allocator<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>const,unsigned_int>>>
           *this,pair_conflict *param_1)

{
  _M_emplace_equal<std::pair<std::vector<unsigned_char,std::allocator<unsigned_char>>,unsigned_int>>
            (this,param_1);
  return;
}
