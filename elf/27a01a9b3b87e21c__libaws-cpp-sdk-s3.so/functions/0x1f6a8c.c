// 功能：构造 LifecycleConfiguration 对象。
// 名称：LifecycleConfiguration
// 地址：0x1f6a8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleConfiguration::LifecycleConfiguration(Aws::Utils::Xml::XmlNode const&)
    */

LifecycleConfiguration * __thiscall
Aws::S3::Model::LifecycleConfiguration::LifecycleConfiguration
          (LifecycleConfiguration *this,XmlNode *param_1)

{
  std::vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>>::vector
            ((vector<Aws::S3::Model::Rule,std::allocator<Aws::S3::Model::Rule>> *)this);
  this[0xc] = (LifecycleConfiguration)0x0;
  operator=(this,param_1);
  return this;
}
