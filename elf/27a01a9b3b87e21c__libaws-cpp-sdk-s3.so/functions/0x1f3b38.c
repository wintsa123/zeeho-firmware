// 功能：构造 IntelligentTieringFilter 对象。
// 名称：IntelligentTieringFilter
// 地址：0x1f3b38
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringFilter::IntelligentTieringFilter(Aws::Utils::Xml::XmlNode
   const&) */

IntelligentTieringFilter * __thiscall
Aws::S3::Model::IntelligentTieringFilter::IntelligentTieringFilter
          (IntelligentTieringFilter *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (IntelligentTieringFilter)0x0;
  Tag::Tag((Tag *)(this + 0x1c));
  this[0x54] = (IntelligentTieringFilter)0x0;
  IntelligentTieringAndOperator::IntelligentTieringAndOperator
            ((IntelligentTieringAndOperator *)(this + 0x58));
  this[0x84] = (IntelligentTieringFilter)0x0;
  operator=(this,param_1);
  return this;
}
