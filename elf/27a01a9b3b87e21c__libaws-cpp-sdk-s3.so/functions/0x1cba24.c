// 功能：构造 AnalyticsAndOperator 对象。
// 名称：AnalyticsAndOperator
// 地址：0x1cba24
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsAndOperator::AnalyticsAndOperator() */

AnalyticsAndOperator * __thiscall
Aws::S3::Model::AnalyticsAndOperator::AnalyticsAndOperator(AnalyticsAndOperator *this)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (AnalyticsAndOperator)0x0;
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c));
  this[0x28] = (AnalyticsAndOperator)0x0;
  return this;
}
