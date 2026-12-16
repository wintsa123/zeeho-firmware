// 功能：unique_ptr：提供指针式成员访问。
// 名称：operator->
// 地址：0x17cc40
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::unique_ptr<std::__future_base::_State_baseV2::_Make_ready,
   std::default_delete<std::__future_base::_State_baseV2::_Make_ready> >::TEMPNAMEPLACEHOLDERVALUE()
   const */

undefined4 __thiscall
std::
unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
::operator->(unique_ptr<std::__future_base::_State_baseV2::_Make_ready,std::default_delete<std::__future_base::_State_baseV2::_Make_ready>>
             *this)

{
  undefined4 uVar1;

  uVar1 = get(this);
  return uVar1;
}
