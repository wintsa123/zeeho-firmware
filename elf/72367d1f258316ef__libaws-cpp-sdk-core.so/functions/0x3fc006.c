// 功能：判断 shared_ptr 是否独占：比较内部计数块 use_count 是否为 1。
// 名称：unique
// 地址：0x3fc006
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<std::__future_base::_State_baseV2, (__gnu_cxx::_Lock_policy)2>::unique() const
    */

undefined4 __thiscall
std::__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::unique
          (__shared_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *this)

{
  undefined4 uVar1;

  uVar1 = __shared_count<(__gnu_cxx::_Lock_policy)2>::_M_unique
                    ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4));
  return uVar1;
}
