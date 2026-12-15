// 功能：__basic_future：交换内部状态。
// 名称：_M_swap
// 地址：0x3fbe96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__basic_future<void>::_M_swap(std::__basic_future<void>&) */

void __thiscall
std::__basic_future<void>::_M_swap(__basic_future<void> *this,__basic_future *param_1)

{
  __shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::swap
            ((__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *)this,
             (__shared_ptr *)param_1);
  return;
}
