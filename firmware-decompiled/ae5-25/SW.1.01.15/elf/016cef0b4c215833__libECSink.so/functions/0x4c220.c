// 功能：通过过程链接表转发对 std::_Deque_iterator::_S_buffer_size 的调用。
// 名称：_S_buffer_size
// 地址：0x4c220
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::
     _Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
     ::_S_buffer_size(void)

{
  _S_buffer_size();
  return;
}
