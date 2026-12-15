// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Internal::EC2MetadataClient>
// 地址：0x2ee22c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Internal::EC2MetadataClient>>::
     destroy<Aws::Internal::EC2MetadataClient>(allocator *param_1,EC2MetadataClient *param_2)

{
  destroy<Aws::Internal::EC2MetadataClient>(param_1,param_2);
  return;
}
