// 功能：通过过程链接表转发对 std::default_delete::operator() 的调用。
// 名称：operator()
// 地址：0x164bf0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::default_delete<std::__future_base::_State_baseV2::_Make_ready>::operator()
          (default_delete<std::__future_base::_State_baseV2::_Make_ready> *this,_Make_ready *param_1
          )

{
  operator()(this,param_1);
  return;
}
