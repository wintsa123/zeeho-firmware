// 功能：析构 LifecycleRuleFilter 对象。
// 名称：~LifecycleRuleFilter
// 地址：0x2b2a20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRuleFilter::~LifecycleRuleFilter() */

LifecycleRuleFilter * __thiscall
Aws::S3::Model::LifecycleRuleFilter::~LifecycleRuleFilter(LifecycleRuleFilter *this)

{
  LifecycleRuleAndOperator::~LifecycleRuleAndOperator((LifecycleRuleAndOperator *)(this + 0x78));
  Tag::~Tag((Tag *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
