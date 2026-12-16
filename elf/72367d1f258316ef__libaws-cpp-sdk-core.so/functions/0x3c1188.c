// 功能：deque：访问首元素。
// 名称：front
// 地址：0x3c1188
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*> >::front() */

undefined4 std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::front(void)

{
  undefined4 uVar1;
  _Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>
  a_Stack_18 [16];

  begin();
  uVar1 = _Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
          operator*(a_Stack_18);
  return uVar1;
}
