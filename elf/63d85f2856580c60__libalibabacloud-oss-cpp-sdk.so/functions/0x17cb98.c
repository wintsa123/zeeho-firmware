// 功能：构造 __weak_ptr 对象。
// 名称：__weak_ptr
// 地址：0x17cb98
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__weak_ptr<std::__future_base::_State_baseV2, (__gnu_cxx::_Lock_policy)2>::__weak_ptr() */

__weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::__weak_ptr
          (__weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *this)

{
  *(undefined4 *)this = 0;
  __weak_count<(__gnu_cxx::_Lock_policy)2>::__weak_count
            ((__weak_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  return this;
}
