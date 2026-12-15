// 功能：构造 MetricsAndOperator 对象。
// 名称：MetricsAndOperator
// 地址：0x2019d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsAndOperator::MetricsAndOperator(Aws::Utils::Xml::XmlNode const&) */

MetricsAndOperator * __thiscall
Aws::S3::Model::MetricsAndOperator::MetricsAndOperator(MetricsAndOperator *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (MetricsAndOperator)0x0;
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c));
  this[0x28] = (MetricsAndOperator)0x0;
  std::__cxx11::string::string((string *)(this + 0x2c));
  this[0x44] = (MetricsAndOperator)0x0;
  operator=(this,param_1);
  return this;
}
