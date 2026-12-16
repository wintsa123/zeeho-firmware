// 功能：default_delete：执行函数调用运算。
// 名称：operator()
// 地址：0x17e464
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::default_delete<std::__future_base::_State_baseV2::_Make_ready>::TEMPNAMEPLACEHOLDERVALUE(std::__future_base::_State_baseV2::_Make_ready*)
   const */

void __thiscall
std::default_delete<std::__future_base::_State_baseV2::_Make_ready>::operator()
          (default_delete<std::__future_base::_State_baseV2::_Make_ready> *this,_Make_ready *param_1
          )

{
  if (param_1 != (_Make_ready *)0x0) {
    __future_base::_State_baseV2::_Make_ready::~_Make_ready(param_1);
    operator_delete(param_1);
  }
  return;
}
