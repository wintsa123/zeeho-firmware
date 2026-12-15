// 功能：以非 const 方式访问 std::_Any_data 中保存的 iostream*(*)() 函数指针引用，供 std::function 替换/调用
// 名称：(*&std::_Any_data::_M_access<std::iostream*(*)()>())
// 地址：0x315e04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::iostream* (*&std::_Any_data::_M_access<std::iostream* (*)()>())() */

iostream * ___std___Any_data___M_access<std::iostream*(*)()>___(void)

{
  _Any_data *in_r0;
  iostream *piVar1;

  piVar1 = (iostream *)std::_Any_data::_M_access(in_r0);
  return piVar1;
}
