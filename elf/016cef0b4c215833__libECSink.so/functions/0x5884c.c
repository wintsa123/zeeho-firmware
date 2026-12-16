// 功能：deque：访问首元素。
// 名称：front
// 地址：0x5884c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> > >::front()
    */

undefined4
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::front(void)

{
  undefined4 uVar1;
  _Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
  a_Stack_18 [16];

  begin();
  uVar1 = _Deque_iterator<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>&,std::shared_ptr<OALWorkItem>*>
          ::operator*(a_Stack_18);
  return uVar1;
}
