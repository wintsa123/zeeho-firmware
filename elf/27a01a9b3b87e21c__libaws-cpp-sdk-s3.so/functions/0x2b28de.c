// 功能：析构 AnalyticsAndOperator 对象。
// 名称：~AnalyticsAndOperator
// 地址：0x2b28de
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsAndOperator::~AnalyticsAndOperator() */

AnalyticsAndOperator * __thiscall
Aws::S3::Model::AnalyticsAndOperator::~AnalyticsAndOperator(AnalyticsAndOperator *this)

{
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::~vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
