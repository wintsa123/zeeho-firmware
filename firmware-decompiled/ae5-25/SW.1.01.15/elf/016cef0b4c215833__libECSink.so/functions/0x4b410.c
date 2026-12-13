// 功能：通过过程链接表转发对 std::deque::_M_pop_front_aux 的调用。
// 名称：_M_pop_front_aux
// 地址：0x4b410
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_M_pop_front_aux(deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
                 *this)

{
  _M_pop_front_aux(this);
  return;
}
