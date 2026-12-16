// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<aws_host_address,aws_host_address_const&>
// 地址：0x30a3ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<aws_host_address>::construct<aws_host_address,aws_host_address_const&>
          (new_allocator<aws_host_address> *this,aws_host_address *param_1,aws_host_address *param_2
          )

{
  construct<aws_host_address,aws_host_address_const&>(this,param_1,param_2);
  return;
}
