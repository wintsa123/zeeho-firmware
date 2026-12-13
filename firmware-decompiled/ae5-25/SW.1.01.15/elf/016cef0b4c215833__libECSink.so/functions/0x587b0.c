// 功能：deque：在末尾添加元素。
// 名称：push_back
// 地址：0x587b0
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

/* std::deque<std::shared_ptr<OALWorkItem>, std::allocator<std::shared_ptr<OALWorkItem> >
   >::push_back(std::shared_ptr<OALWorkItem> const&) */

void __thiscall
std::deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>>::push_back
          (deque<std::shared_ptr<OALWorkItem>,std::allocator<std::shared_ptr<OALWorkItem>>> *this,
          shared_ptr *param_1)

{
  if (*(int *)(this + 0x18) == *(int *)(this + 0x20) + -8) {
    _M_push_back_aux<std::shared_ptr<OALWorkItem>const&>(this,param_1);
  }
  else {
    allocator_traits<std::allocator<std::shared_ptr<OALWorkItem>>>::
    construct<std::shared_ptr<OALWorkItem>,std::shared_ptr<OALWorkItem>const&>
              ((allocator *)this,*(shared_ptr **)(this + 0x18),param_1);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 8;
  }
  return;
}
