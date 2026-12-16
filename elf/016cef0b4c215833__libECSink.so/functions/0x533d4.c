// 功能：构造 deque 对象。
// 名称：deque
// 地址：0x533d4
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> > >::deque()
    */

deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> * __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::deque
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this)

{
  _Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::
  _Deque_base((_Deque_base<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>
               *)this);
  return this;
}
