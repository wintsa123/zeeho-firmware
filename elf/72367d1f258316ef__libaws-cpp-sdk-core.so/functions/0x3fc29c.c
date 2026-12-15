// 功能：等待共享 future<void> 就绪：检查状态指针非空（_S_check）后调用 _State_baseV2::wait。
// 名称：wait
// 地址：0x3fc29c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__basic_future<void>::wait() const */

void __thiscall std::__basic_future<void>::wait(__basic_future<void> *this)

{
  _State_baseV2 *this_00;

  __future_base::_State_baseV2::_S_check<std::__future_base::_State_baseV2>((shared_ptr *)this);
  this_00 = (_State_baseV2 *)
            __shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)this);
  __future_base::_State_baseV2::wait(this_00);
  return;
}
