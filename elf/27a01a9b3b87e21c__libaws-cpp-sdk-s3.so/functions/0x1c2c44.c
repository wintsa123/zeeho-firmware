// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::Client::S3ErrorMarshaller>
// 地址：0x1c2c44
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::Client::S3ErrorMarshaller>>::
     construct<Aws::Client::S3ErrorMarshaller>(allocator *param_1,S3ErrorMarshaller *param_2)

{
  construct<Aws::Client::S3ErrorMarshaller>(param_1,param_2);
  return;
}
