// 功能：通过过程链接表转发对 std::allocator_traits::destroy 的调用。
// 名称：destroy<Aws::Client::S3ErrorMarshaller>
// 地址：0x1bce60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::S3ErrorMarshaller>>::
     destroy<Aws::Client::S3ErrorMarshaller>(allocator *param_1,S3ErrorMarshaller *param_2)

{
  destroy<Aws::Client::S3ErrorMarshaller>(param_1,param_2);
  return;
}
