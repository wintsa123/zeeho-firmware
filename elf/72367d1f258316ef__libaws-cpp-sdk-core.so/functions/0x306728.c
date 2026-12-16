// 功能：通过过程链接表转发对 (*const&std::_Any_data::_M_access()const) 的调用。
// 名称：(*const&std::_Any_data::_M_access<std::iostream*(*)()>()const)
// 地址：0x306728
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

iostream * __const_std___Any_data___M_access<std::iostream*(*)()>__const_(void)

{
  iostream *piVar1;

  piVar1 = __const_std___Any_data___M_access<std::iostream*(*)()>__const_();
  return piVar1;
}
