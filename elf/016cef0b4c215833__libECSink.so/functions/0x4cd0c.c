// 功能：通过过程链接表转发对 std::_Deque_base::_M_deallocate_map 的调用。
// 名称：_M_deallocate_map
// 地址：0x4cd0c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_deallocate_map(_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                  *this,shared_ptr **param_1,uint param_2)

{
  _M_deallocate_map(this,param_1,param_2);
  return;
}
