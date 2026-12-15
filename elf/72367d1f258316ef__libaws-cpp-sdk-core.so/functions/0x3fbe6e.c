// 功能：构造 __basic_future 对象。
// 名称：__basic_future
// 地址：0x3fbe6e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__basic_future<void>::__basic_future(std::future<void>&&) */

__basic_future<void> * __thiscall
std::__basic_future<void>::__basic_future(__basic_future<void> *this,future *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<std::__future_base::_State_baseV2>&>((shared_ptr *)param_1);
  shared_ptr<std::__future_base::_State_baseV2>::shared_ptr
            ((shared_ptr<std::__future_base::_State_baseV2> *)this,(shared_ptr *)ptVar1);
  return this;
}
