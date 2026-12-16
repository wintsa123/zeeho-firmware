// 功能：构造 deque 对象。
// 名称：deque
// 地址：0x3c0ec6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::deque<std::function<void ()>*, std::allocator<std::function<void ()>*> >::deque() */

deque<std::function<void()>*,std::allocator<std::function<void()>*>> * __thiscall
std::deque<std::function<void()>*,std::allocator<std::function<void()>*>>::deque
          (deque<std::function<void()>*,std::allocator<std::function<void()>*>> *this)

{
  _Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>>::_Deque_base
            ((_Deque_base<std::function<void()>*,std::allocator<std::function<void()>*>> *)this);
  return this;
}
