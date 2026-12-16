// 功能：通过过程链接表转发对 std::__weak_ptr::__weak_ptr 的调用。
// 名称：__weak_ptr
// 地址：0x1ba9a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::__weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2>::__weak_ptr
          (__weak_ptr<std::__future_base::_State_baseV2,(__gnu_cxx::_Lock_policy)2> *this,
          __weak_ptr *param_1)

{
  __weak_ptr(this,param_1);
  return;
}
