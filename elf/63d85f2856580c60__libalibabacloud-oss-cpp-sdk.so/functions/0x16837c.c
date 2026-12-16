// 功能：通过过程链接表转发对 std::unique_ptr::unique_ptr 的调用。
// 名称：unique_ptr<std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,void>
// 地址：0x16837c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
::unique_ptr<std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,void>
          (unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
           *this,_Make_ready *param_1)

{
  unique_ptr<std::default_delete<std::__future_base::_State_baseV2::_Make_ready>,void>(this,param_1)
  ;
  return;
}
