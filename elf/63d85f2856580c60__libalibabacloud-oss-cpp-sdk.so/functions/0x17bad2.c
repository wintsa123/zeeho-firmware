// 功能：构造 weak_ptr 对象。
// 名称：weak_ptr
// 地址：0x17bad2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::weak_ptr<std::__future_base::_State_baseV2>::weak_ptr(std::weak_ptr<std::__future_base::_State_baseV2>&&)
    */

weak_ptr<std::__future_base::_State_baseV2> * __thiscall
std::weak_ptr<std::__future_base::_State_baseV2>::weak_ptr
          (weak_ptr<std::__future_base::_State_baseV2> *this,weak_ptr *param_1)

{
  __weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::__weak_ptr
            ((__weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *)this,
             (__weak_ptr *)param_1);
  return this;
}
