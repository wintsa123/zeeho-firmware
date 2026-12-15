// 功能：deque：在末尾添加元素。
// 名称：push_back
// 地址：0x3c11ee
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::push_back(std::function<void ()>* const&) */

void __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::push_back
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this,
          function **param_1)

{
  if (*(int *)(this + 0x18) == *(int *)(this + 0x20) + -4) {
    _M_push_back_aux<std::function<void()>*const&>(this,param_1);
  }
  else {
    allocator_traits<std::allocator<std::function<void()>*>>::
    construct<std::function<void()>*,std::function<void()>*const&>
              ((allocator *)this,*(function ***)(this + 0x18),param_1);
    *(int *)(this + 0x18) = *(int *)(this + 0x18) + 4;
  }
  return;
}
