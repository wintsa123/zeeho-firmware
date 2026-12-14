// 功能：实现 _S_max_size：检查条件或比较数据并返回判断结果；调用 max_size、min<unsigned_int>。
// 名称：_S_max_size
// 地址：0x58bae
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_S_max_size(std::allocator<std::shared_ptr<OALWorkItem> > const&) */

uint std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
     _S_max_size(allocator *param_1)

{
  uint *puVar1;
  uint local_10 [2];

  local_10[1] = 0x7fffffff;
  local_10[0] = allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::max_size(param_1);
  puVar1 = min<unsigned_int>(local_10 + 1,local_10);
  return *puVar1;
}
