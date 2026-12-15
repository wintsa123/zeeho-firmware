// 功能：构造 MetricsAndOperator 对象。
// 名称：MetricsAndOperator
// 地址：0x2c7afe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsAndOperator::MetricsAndOperator(Aws::S3::Model::MetricsAndOperator&&) */

MetricsAndOperator * __thiscall
Aws::S3::Model::MetricsAndOperator::MetricsAndOperator
          (MetricsAndOperator *this,MetricsAndOperator *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  this[0x18] = param_1[0x18];
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c),
             (vector *)(param_1 + 0x1c));
  this[0x28] = param_1[0x28];
  std::__cxx11::string::string((string *)(this + 0x2c),(string *)(param_1 + 0x2c));
  this[0x44] = param_1[0x44];
  return this;
}
