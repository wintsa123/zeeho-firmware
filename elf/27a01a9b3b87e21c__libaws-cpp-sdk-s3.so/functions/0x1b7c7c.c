// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x1b7c7c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
     ::_S_relocate(ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
                  allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
