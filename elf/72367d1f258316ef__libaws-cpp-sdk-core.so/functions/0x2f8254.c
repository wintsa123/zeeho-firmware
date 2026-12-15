// 功能：通过过程链接表转发对 (**&std::_Any_data::_M_access()) 的调用。
// 名称：(**&std::_Any_data::_M_access<std::iostream*(**)()>())
// 地址：0x2f8254
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

iostream * ____std___Any_data___M_access<std::iostream*(**)()>___(void)

{
  iostream *piVar1;

  piVar1 = ____std___Any_data___M_access<std::iostream*(**)()>___();
  return piVar1;
}
