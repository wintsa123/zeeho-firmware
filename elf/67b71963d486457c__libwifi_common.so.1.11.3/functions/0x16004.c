// 功能：通过过程链接表转发对 std::vector::_M_realloc_insert 的调用。
// 名称：_M_realloc_insert<network::SubElement_const&>
// 地址：0x16004
// 组件：libwifi_common.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<network::SubElement,std::allocator<network::SubElement>>::
_M_realloc_insert<network::SubElement_const&>(void)

{
  _M_realloc_insert<network::SubElement_const&>();
  return;
}
