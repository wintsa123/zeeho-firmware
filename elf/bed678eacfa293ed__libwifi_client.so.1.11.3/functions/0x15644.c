// 功能：通过过程链接表转发对 std::vector::vector 的调用。
// 名称：vector
// 地址：0x15644
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall
std::vector<network::SubElement,std::allocator<network::SubElement>>::vector
          (vector<network::SubElement,std::allocator<network::SubElement>> *this,vector *param_1)

{
  vector(this,param_1);
  return;
}
