// 功能：调用 __deque_buf_size 并返回其结果。
// 名称：_S_buffer_size
// 地址：0x53c02
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::_S_buffer_size() */

undefined4
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
_S_buffer_size(void)

{
  undefined4 uVar1;

  uVar1 = __deque_buf_size(8);
  return uVar1;
}
