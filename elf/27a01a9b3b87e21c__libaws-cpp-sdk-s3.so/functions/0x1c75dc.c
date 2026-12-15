// 功能：通过过程链接表转发对 std::begin 的调用。
// 名称：begin<std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
// 地址：0x1c75dc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     begin<std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
               (vector *param_1)

{
  begin<std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
            (param_1);
  return;
}
