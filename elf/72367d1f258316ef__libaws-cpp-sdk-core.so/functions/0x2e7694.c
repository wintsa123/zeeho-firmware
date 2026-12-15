// 功能：通过过程链接表转发对 std::_Deque_iterator::_Deque_iterator 的调用。
// 名称：_Deque_iterator
// 地址：0x2e7694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>::
_Deque_iterator(_Deque_iterator<std::function<void()>*,std::function<void()>*&,std::function<void()>**>
                *this)

{
  _Deque_iterator(this);
  return;
}
