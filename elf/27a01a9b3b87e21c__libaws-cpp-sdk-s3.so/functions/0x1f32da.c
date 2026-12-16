// 功能：构造 IntelligentTieringAndOperator 对象。
// 名称：IntelligentTieringAndOperator
// 地址：0x1f32da
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IntelligentTieringAndOperator::IntelligentTieringAndOperator(Aws::Utils::Xml::XmlNode
   const&) */

IntelligentTieringAndOperator * __thiscall
Aws::S3::Model::IntelligentTieringAndOperator::IntelligentTieringAndOperator
          (IntelligentTieringAndOperator *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (IntelligentTieringAndOperator)0x0;
  std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::vector
            ((vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>> *)(this + 0x1c));
  this[0x28] = (IntelligentTieringAndOperator)0x0;
  operator=(this,param_1);
  return this;
}
