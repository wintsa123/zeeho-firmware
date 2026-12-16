// 功能：实现 _M_access<std::type_info_const*>：处理相关业务逻辑；调用 std::_Any_data::_M_access<std::type_info const*>、std::_Any_data::_M_access<std::type_info_const*>、_M_access，返回处理结果。
// 名称：_M_access<std::type_info_const*>
// 地址：0x17fea6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::type_info const*& std::_Any_data::_M_access<std::type_info const*>() */

type_info ** __thiscall std::_Any_data::_M_access<std::type_info_const*>(_Any_data *this)

{
  type_info **pptVar1;

  pptVar1 = (type_info **)_M_access(this);
  return pptVar1;
}
