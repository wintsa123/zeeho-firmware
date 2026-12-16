// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<int,std::set<int,std::less<int>,std::allocator<int>>>>
// 地址：0x119a4
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<int,std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>,std::_Select1st<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>,std::less<int>,std::allocator<std::pair<int_const,std::set<int,std::less<int>,std::allocator<int>>>>>
     ::_M_emplace_unique<std::pair<int,std::set<int,std::less<int>,std::allocator<int>>>>
               (pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<int,std::set<int,std::less<int>,std::allocator<int>>>>(param_1);
  return;
}
