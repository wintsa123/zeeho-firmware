// 功能：以 const 方式访问 std::_Any_data 中保存的 iostream*(*)() 函数指针的 const 引用，不复制目标
// 名称：(*const&std::_Any_data::_M_access<std::iostream*(*)()>()const)
// 地址：0x315dd6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iostream* (* const&std::_Any_data::_M_access<std::iostream* (*)()>() const)() */

iostream * __const_std___Any_data___M_access<std::iostream*(*)()>__const_(void)

{
  _Any_data *in_r0;
  iostream *piVar1;

  piVar1 = (iostream *)std::_Any_data::_M_access(in_r0);
  return piVar1;
}
