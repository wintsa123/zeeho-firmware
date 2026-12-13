// 功能：通过过程链接表转发对 std::vector::_S_use_relocate 的调用。
// 名称：_S_use_relocate
// 地址：0x4b29c
// 组件：libECSink.so
// 反编译器：Ghidra 12.2

void std::vector<std::shared_ptr<OALServiceBase>,std::allocator<std::shared_ptr<OALServiceBase>>>::
     _S_use_relocate(void)

{
  _S_use_relocate();
  return;
}
