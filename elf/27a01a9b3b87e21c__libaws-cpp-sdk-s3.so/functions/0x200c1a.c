// 功能：构造 LoggingEnabled 对象。
// 名称：LoggingEnabled
// 地址：0x200c1a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LoggingEnabled::LoggingEnabled(Aws::Utils::Xml::XmlNode const&) */

LoggingEnabled * __thiscall
Aws::S3::Model::LoggingEnabled::LoggingEnabled(LoggingEnabled *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (LoggingEnabled)0x0;
  std::vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>>::vector
            ((vector<Aws::S3::Model::TargetGrant,std::allocator<Aws::S3::Model::TargetGrant>> *)
             (this + 0x1c));
  this[0x28] = (LoggingEnabled)0x0;
  std::__cxx11::string::string((string *)(this + 0x2c));
  this[0x44] = (LoggingEnabled)0x0;
  TargetObjectKeyFormat::TargetObjectKeyFormat((TargetObjectKeyFormat *)(this + 0x48));
  this[0x58] = (LoggingEnabled)0x0;
  operator=(this,param_1);
  return this;
}
