// 功能：构造 ReplicationConfiguration 对象。
// 名称：ReplicationConfiguration
// 地址：0x2c8ebe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationConfiguration::ReplicationConfiguration(Aws::S3::Model::ReplicationConfiguration&&)
    */

ReplicationConfiguration * __thiscall
Aws::S3::Model::ReplicationConfiguration::ReplicationConfiguration
          (ReplicationConfiguration *this,ReplicationConfiguration *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>>::
  vector((vector<Aws::S3::Model::ReplicationRule,std::allocator<Aws::S3::Model::ReplicationRule>> *)
         (this + 0x1c),(vector *)(param_1 + 0x1c));
  this[0x28] = param_1[0x28];
  return this;
}
