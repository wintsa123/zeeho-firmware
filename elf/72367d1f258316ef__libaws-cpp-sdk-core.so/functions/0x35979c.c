// 功能：返回 const std::_Any_data 中保存的 void(*)() 函数指针的 const 引用，供 std::function 管理器只读访问可调用目标。
// 名称：(*const&std::_Any_data::_M_access<void(*)()>()const)
// 地址：0x35979c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void (* const&std::_Any_data::_M_access<void (*)()>() const)() */

void __const_std___Any_data___M_access<void(*)()>__const_(void)

{
  _Any_data *in_r0;

  std::_Any_data::_M_access(in_r0);
  return;
}
