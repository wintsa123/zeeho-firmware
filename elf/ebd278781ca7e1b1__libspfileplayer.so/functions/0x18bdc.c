// 功能：通过过程链接表转发对 std::_Rb_tree::_M_emplace_unique 的调用。
// 名称：_M_emplace_unique<std::pair<int,SPCallbackBase*>>
// 地址：0x18bdc
// 组件：libspfileplayer.so
// 反编译器：Ghidra 12.2

void std::
     _Rb_tree<int,std::pair<int_const,SPCallbackBase*>,std::_Select1st<std::pair<int_const,SPCallbackBase*>>,std::less<int>,std::allocator<std::pair<int_const,SPCallbackBase*>>>
     ::_M_emplace_unique<std::pair<int,SPCallbackBase*>>(pair_conflict *param_1)

{
  _M_emplace_unique<std::pair<int,SPCallbackBase*>>(param_1);
  return;
}
