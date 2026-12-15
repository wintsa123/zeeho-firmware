// 功能：析构 __basic_future 对象。
// 名称：~__basic_future
// 地址：0x3fb7a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__basic_future<void>::~__basic_future() */

__basic_future<void> * __thiscall
std::__basic_future<void>::~__basic_future(__basic_future<void> *this)

{
  shared_ptr<std::__future_base::_State_baseV2>::~shared_ptr
            ((shared_ptr<std::__future_base::_State_baseV2> *)this);
  return this;
}
