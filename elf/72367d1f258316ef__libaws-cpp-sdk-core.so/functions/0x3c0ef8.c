// 功能：析构 _Deque_base 对象。
// 名称：~_Deque_base
// 地址：0x3c0ef8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Deque_base<std::function<void ()>*, std::allocator<std::function<void ()>*>
   >::~_Deque_base() */

_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> * __thiscall
std::_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::~_Deque_base
          (_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  if (*(int *)this != 0) {
    _M_destroy_nodes(this,*(function ****)(this + 0x14),(function ***)(*(int *)(this + 0x24) + 4));
    _M_deallocate_map(this,*(function ****)this,*(uint *)(this + 4));
  }
  _Deque_impl::~_Deque_impl((_Deque_impl *)this);
  return this;
}
