// 功能：调用 __deque_buf_size 并返回其结果。
// 名称：_S_buffer_size
// 地址：0x24500a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Deque_iterator<long, long&, long*>::_S_buffer_size() */

undefined4 std::_Deque_iterator<long,long&,long*>::_S_buffer_size(void)

{
  undefined4 uVar1;

  uVar1 = __deque_buf_size(4);
  return uVar1;
}
