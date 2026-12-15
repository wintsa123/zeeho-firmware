// 功能：构造 __weak_ptr 对象。
// 名称：__weak_ptr
// 地址：0x17cdf6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__weak_ptr<std::__future_base::_State_baseV2,
   (__gnu_cxx::_Lock_policy)2>::__weak_ptr(std::__weak_ptr<std::__future_base::_State_baseV2,
   (__gnu_cxx::_Lock_policy)2>&&) */

__weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::__weak_ptr
          (__weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *this,
          __weak_ptr *param_1)

{
  type *ptVar1;

  *(undefined4 *)this = *(undefined4 *)param_1;
  ptVar1 = move<std::__weak_count<(__gnu_cxx::_Lock_policy)2>&>((__weak_count *)(param_1 + 4));
  __weak_count<(__gnu_cxx::_Lock_policy)2>::__weak_count
            ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),(__weak_count *)ptVar1);
  *(undefined4 *)param_1 = 0;
  return this;
}
