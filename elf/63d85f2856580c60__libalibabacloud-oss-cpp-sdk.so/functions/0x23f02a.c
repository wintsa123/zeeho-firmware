// 功能：实现 _M_deallocate_map：处理相关业务逻辑；调用 _M_get_map_allocator、deallocate、allocator，返回处理结果。
// 名称：_M_deallocate_map
// 地址：0x23f02a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<long, std::allocator<long> >::_M_deallocate_map(long**, unsigned int) */

void __thiscall
std::_Deque_base<long,std::allocator<long>>::_M_deallocate_map
          (_Deque_base<long,std::allocator<long>> *this,long **param_1,uint param_2)

{
  allocator aaStack_c [4];

  _M_get_map_allocator();
  allocator_traits<std::allocator<long*>>::deallocate(aaStack_c,param_1,param_2);
  allocator<long*>::~allocator((allocator<long*> *)aaStack_c);
  return;
}
