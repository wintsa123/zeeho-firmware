// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<sp_device::SPDevice*>
// 地址：0x144c4
// 组件：libdevice_manager.so.2.0.6
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<sp_device::SPDevice*,std::allocator<sp_device::SPDevice*>>::
_M_realloc_insert<sp_device::SPDevice*>(void)

{
  _M_realloc_insert<sp_device::SPDevice*>();
  return;
}
