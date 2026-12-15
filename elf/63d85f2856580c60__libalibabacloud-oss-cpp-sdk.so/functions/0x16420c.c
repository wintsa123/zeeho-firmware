// 功能：通过过程链接表转发对 std::_Deque_base::_M_deallocate_map 的调用。
// 名称：_M_deallocate_map
// 地址：0x16420c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<long,std::allocator<long>>::_M_deallocate_map
          (_Deque_base<long,std::allocator<long>> *this,long **param_1,uint param_2)

{
  _M_deallocate_map(this,param_1,param_2);
  return;
}
