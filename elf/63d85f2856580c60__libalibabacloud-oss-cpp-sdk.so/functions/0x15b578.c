// 功能：通过过程链接表转发对 std::_Any_data::_M_access 的调用。
// 名称：_M_access<std::type_info_const*>
// 地址：0x15b578
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

type_info ** __thiscall std::_Any_data::_M_access<std::type_info_const*>(_Any_data *this)

{
  type_info **pptVar1;

  pptVar1 = _M_access<std::type_info_const*>(this);
  return pptVar1;
}
