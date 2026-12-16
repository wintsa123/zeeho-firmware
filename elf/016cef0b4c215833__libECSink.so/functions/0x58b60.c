// 功能：实现 _M_reserve_map_at_back：处理相关业务逻辑；调用 _M_reallocate_map，根据条件分支处理，读写参数对象字段。
// 名称：_M_reserve_map_at_back
// 地址：0x58b60
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_M_reserve_map_at_back(unsigned int) */

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_reserve_map_at_back
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this,
          uint param_1)

{
  if ((uint)(*(int *)(this + 4) - (*(int *)(this + 0x24) - *(int *)this >> 2)) < param_1 + 1) {
    _M_reallocate_map(this,param_1,false);
  }
  return;
}
