// 功能：weak_ptr：执行赋值操作。
// 名称：operator=
// 地址：0x17b80c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::weak_ptr<std::__future_base::_State_baseV2>::TEMPNAMEPLACEHOLDERVALUE(std::weak_ptr<std::__future_base::_State_baseV2>&&)
    */

weak_ptr<std::__future_base::_State_baseV2> * __thiscall
std::weak_ptr<std::__future_base::_State_baseV2>::operator=
          (weak_ptr<std::__future_base::_State_baseV2> *this,weak_ptr *param_1)

{
  __weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::operator=
            ((__weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *)this,
             (__weak_ptr *)param_1);
  return this;
}
