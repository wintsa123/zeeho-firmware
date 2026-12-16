// 功能：从 std::_Any_data 存储中访问函数包装器保存的指针/对象地址
// 名称：_M_access<std::type_info_const*>
// 地址：0x315990
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::type_info const*& std::_Any_data::_M_access<std::type_info const*>() */

type_info ** __thiscall std::_Any_data::_M_access<std::type_info_const*>(_Any_data *this)

{
  type_info **pptVar1;

  pptVar1 = (type_info **)_M_access(this);
  return pptVar1;
}
