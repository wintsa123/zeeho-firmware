// 功能：构造 ReplicationRuleAndOperator 对象。
// 名称：ReplicationRuleAndOperator
// 地址：0x2f127a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRuleAndOperator::ReplicationRuleAndOperator(Aws::S3::Model::ReplicationRuleAndOperator&&)
    */

ReplicationRuleAndOperator * __thiscall
Aws::S3::Model::ReplicationRuleAndOperator::ReplicationRuleAndOperator
          (ReplicationRuleAndOperator *this,ReplicationRuleAndOperator *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c),
             (vector *)(param_1 + 0x1c));
  this[0x28] = param_1[0x28];
  return this;
}
